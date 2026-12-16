// Problem 050 with the two minimal correctness fixes only:
//   FIX 1: sum is long long (original int overflowed badly: sums reach ~3.75e10)
//   FIX 2: stop extending the run once sum > 1,000,000 (project rule: prime sum below one million)
// Everything else (same triple loop, same is_prime trial division, same prime list) is unchanged.
#include <iostream>
#include <chrono>
#include "..\euler.util.h"
using namespace std;
int main()
{
	auto t0 = chrono::steady_clock::now();
	int prime[78498];
	int c = 0;
	for (int i = 2;i <= 1000000;i++) {
		if (is_prime(i)) {
			prime[c] = i;
			c++;
		}
	}
	//c is now 78498, the number of primes below 1 million
	int ans = 0;
	int count = 0;
	long long checks = 0;
	for (int i = 0;i < 78498;i++) {
		for (int j = 1;i + j <= 78498;j++) {
			long long sum = 0;              // FIX 1: int -> long long
			for (int k = 0;k < j;k++) {
				sum = sum + prime[i + k];
			}
			if (sum > 1000000) break;      // FIX 2: enforce "sum below one million"
			checks++;
			if (is_prime(sum) && j > count) {
				ans = (int)sum;
				count = j;
			}
		}
	}
	auto t1 = chrono::steady_clock::now();
	double sec = chrono::duration<double>(t1 - t0).count();
	cout << ans << "  (run length = " << count << " primes)" << endl;
	cout << "candidate windows checked = " << checks << endl;
	cout << "elapsed = " << sec << " s" << endl;
	return 0;
}

//The below is the original code, which is now commented out.  
// It has been replaced by the above code with the two minimal correctness fixes.
/*
#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int prime[78498];
	int c = 0;
	for (int i = 2;i <= 1000000;i++) {
		if (is_prime(i)) {
			prime[c] = i;
			c++;
		}
	}
	//c is now 78498, the number of primes below 1 million
	int ans = 0;
	int count = 0;
	for (int i = 0;i < 78498;i++) {
		for (int j = 1;i + j <= 78498;j++) {
			int sum = 0;
			for (int k = 0;k < j;k++) {
				sum = sum + prime[i + k];
			}
			if (is_prime(sum)&&j>count) {
				ans = sum;
				count = j;
			}
		}
	}
	cout << ans << endl;
	return 0;
}
*/