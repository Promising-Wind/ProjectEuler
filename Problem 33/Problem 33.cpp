#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	long long numerator_product = 1, denominator_product = 1;
	for (int i = 11;i <= 99;i++) {//denominator
		for (int j = 10;j < i;j++) { //numerator
			int i1 = i / 10;
			int j1 = j / 10;
			int i2 = i % 10;
			int j2 = j % 10;
			if (i2 == 0 && j2 == 0) {
				continue;
			}
			if (i1 == j1 && (1.0 *(j2) / (i2)) == 1.0 * j / i) {
				cout << j << "/" << i << endl;
				numerator_product *= j;
				denominator_product *= i;
			}
			if (i1 == j2 && (1.0 * (j1) / (i2)) == 1.0 * j / i) {
				cout << j << "/" << i << endl;
				numerator_product *= j;
				denominator_product *= i;
			}
			if (i2 == j1 && (1.0 * (j2) / (i1)) == 1.0 * j / i) {
				cout << j << "/" << i << endl;
				numerator_product *= j;
				denominator_product *= i;
			}
			if (i2 == j2 && (1.0 * (j1) / (i1)) == 1.0 * j / i) {
				cout << j << "/" << i << endl;
				numerator_product *= j;
				denominator_product *= i;
			}
		}
	}
	// The product of the four fractions is 1/100 in lowest terms.
	cout << denominator_product / gcd(numerator_product, denominator_product) << endl;
	return 0;
}
