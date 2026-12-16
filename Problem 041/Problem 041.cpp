#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	long long ans = 0;
	// An 8-digit or 9-digit pandigital number has a digit sum divisible by 3,
	// so it cannot be prime. Search down from the largest 7-digit pandigital.
	for (long long i = 7654321; i >= 1234567; i--) {
		if (is_pandigital(to_string(i), 1, 7) && is_prime(i)) {
			ans = i;
			break;
		}
	}
	cout << ans;
	return 0;
}
