#include <iostream>
#include "../euler.util.h"
using namespace std;
int main()
{
	long long ans = 0;
	long long n = 600851475143;
	for (long long i = 2;i <= n;i++) {
		if (!is_prime(i)) {
			continue;
		}
		if (n % i == 0) {
			ans = i;
			n = n / i;
			i--;
		}
	}
	cout << ans;
	return 0;
}