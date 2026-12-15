#define CL_TARGET_OPENCL_VERSION 120
#include <CL/cl.h>
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <omp.h>
using namespace std;

const int N = 1048576;
const int ROUNDS = 128;

cl_uint cpu1[N];
cl_uint cpu16[N];
cl_uint gpu[N];

// Mathematical calculation on CPU
cl_uint calculate(cl_uint x) {
    for (int j = 0;j < ROUNDS;j++) {
        x ^= x << 13;
        x ^= x >> 17;
        x ^= x << 5;
    }
    return x;
}

// OpenCL error checking
void check(cl_int error, const char* step) {
    if (error != CL_SUCCESS) {
        cout << step << " error: " << error << endl;
        exit(1);
    }
}

// Mathematical calculation on GPU
const char* source = R"(
    __kernel void calculate_gpu(__global uint* result,
                                int rounds) {
        uint i = get_global_id(0);
        uint x = i+1;

        for(int j = 0;j < rounds;j++) {
            x ^= x << 13;
            x ^= x >> 17;
            x ^= x << 5;
        }

        result[i] = x;
    }
)";

int main()
{
    omp_set_dynamic(0);

    // CPU: 1 thread
    double start = omp_get_wtime();

    for (int i = 0;i < N;i++) {
        cpu1[i] = calculate(i + 1);
    }

    double time1 = omp_get_wtime() - start;

    // CPU: 16 threads
    start = omp_get_wtime();

#pragma omp parallel for num_threads(16)
    for (int i = 0;i < N;i++) {
        cpu16[i] = calculate(i + 1);
    }

    double time16 = omp_get_wtime() - start;

    // Initialize OpenCL
    double setupStart = omp_get_wtime();

    cl_platform_id platform;
    cl_device_id device;
    cl_int error;

    check(clGetPlatformIDs(1, &platform, NULL), "Platform");

    check(clGetDeviceIDs(platform, CL_DEVICE_TYPE_GPU,
        1, &device, NULL), "Device");

    cl_context context = clCreateContext(
        NULL, 1, &device, NULL, NULL, &error);
    check(error, "Context");

    cl_command_queue queue = clCreateCommandQueue(
        context, device, 0, &error);
    check(error, "Queue");

    cl_program program = clCreateProgramWithSource(
        context, 1, &source, NULL, &error);
    check(error, "Program");

    error = clBuildProgram(program, 1, &device, NULL, NULL, NULL);

    if (error != CL_SUCCESS) {
        char log[8192] = {};
        clGetProgramBuildInfo(program, device,
            CL_PROGRAM_BUILD_LOG, sizeof(log), log, NULL);
        cout << log << endl;
        check(error, "Build");
    }

    cl_kernel kernel = clCreateKernel(
        program, "calculate_gpu", &error);
    check(error, "Kernel");

    cl_mem buffer = clCreateBuffer(
        context, CL_MEM_WRITE_ONLY, sizeof(gpu), NULL, &error);
    check(error, "Buffer");

    check(clSetKernelArg(kernel, 0, sizeof(buffer), &buffer),
        "Argument 0");

    check(clSetKernelArg(kernel, 1, sizeof(ROUNDS), &ROUNDS),
        "Argument 1");

    size_t globalSize = N;

    double setupTime = omp_get_wtime() - setupStart;

    // GPU warm-up
    check(clEnqueueNDRangeKernel(queue, kernel, 1,
        NULL, &globalSize, NULL, 0, NULL, NULL), "Warm-up");

    check(clFinish(queue), "Warm-up completion");

    // GPU benchmark
    start = omp_get_wtime();

    check(clEnqueueNDRangeKernel(queue, kernel, 1,
        NULL, &globalSize, NULL, 0, NULL, NULL), "GPU execution");

    check(clFinish(queue), "GPU completion");

    double timeGPU = omp_get_wtime() - start;

    // Retrieve GPU results
    check(clEnqueueReadBuffer(queue, buffer, CL_TRUE,
        0, sizeof(gpu), gpu, 0, NULL, NULL), "Read results");

    double timeTotalGPU = omp_get_wtime() - start;

    // Verify all results
    bool correct = true;

    for (int i = 0;i < N;i++) {
        if (cpu1[i] != cpu16[i] || cpu1[i] != gpu[i]) {
            correct = false;
            break;
        }
    }

    // Display results
    cout << fixed << setprecision(6);
    cout << "CPU (1 thread):  " << time1 << "s" << endl;
    cout << "CPU (16 threads): " << time16 << "s" << endl;
    cout << "GPU execution:   " << timeGPU << "s" << endl;
    cout << "GPU with read:   " << timeTotalGPU << "s" << endl;
    cout << "GPU setup:       " << setupTime << "s" << endl;

    cout << endl;
    cout << "CPU speedup: " << time1 / time16 << "x" << endl;
    cout << "GPU speedup: " << time1 / timeTotalGPU << "x" << endl;
    cout << "GPU vs 16 threads: "
        << time16 / timeTotalGPU << "x" << endl;

    cout << "Results match: "
        << (correct ? "YES" : "NO") << endl;

    // Release OpenCL resources
    clReleaseMemObject(buffer);
    clReleaseKernel(kernel);
    clReleaseProgram(program);
    clReleaseCommandQueue(queue);
    clReleaseContext(context);

    return 0;
}