#include <iostream>
#include <vector>
#include "..\euler.util.h"
#include <algorithm>
using namespace std;
bool four_distinct_prime_factors(int n) {
	int count = 0;
	for (int i = 2; i * i <= n; i++) {
		if (n % i == 0) {
			count++;
			while (n % i == 0) n /= i;
		}
	}
	if (n > 1) count++;
	return count == 4;
}
int main()
{
	int i = 209; // 210 is the first number that has 4 distinct prime factors.
	while (true) {
		i++;
		if (
			four_distinct_prime_factors(i) &&
			four_distinct_prime_factors(i + 1) &&
			four_distinct_prime_factors(i + 2) &&
			four_distinct_prime_factors(i + 3)
			) {
			cout << i;
			return 0;
		}
	}
}
