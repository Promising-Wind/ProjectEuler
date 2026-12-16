#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int A, B;
	int count = 0;
	for (int a = -999;a <= 999;a++) {
		for (int b = -1000;b <= 1000;b++) {
			int n = 0;
			while (is_prime(n * n + a * n + b)) {
				n++;
			}
			if (n >= count) {
				count = n;
				A = a;
				B = b;
			}
		}
	}
	cout << A * B;
	return 0;
}