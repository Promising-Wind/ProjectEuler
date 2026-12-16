#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	for (long long a = 1;a <= 1000;a++) {
		for (long long b = 1;b <= 1000;b++) {
			for (long long c = 1;c <= 1000;c++) {
				if (a + b + c != 1000) {
					continue;
				}
				if (a * a + b * b == c * c) {
					cout << a * b * c;
					return 0;
				}
			}
		}
	}
	return 0;
}