#ifndef _OPENMP
#error OpenMP is not enabled
#endif
#include <iostream>
using namespace std;
int main()
{
	int sum = 0;
	for (int i = 2;i < 1000000;i++) {
		int temp = 0;
		int n = i;
		while (n != 0) {
			temp = temp + (n % 10) * (n % 10) * (n % 10) * (n % 10) * (n % 10);
			n = n / 10;
		}
		if (temp == i) {
			sum = sum + temp;
		}
	}
	cout << sum;
	return 0;
}