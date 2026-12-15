#include <iostream>
using namespace std;
int main()
{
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
			}
			if (i1 == j2 && (1.0 * (j1) / (i2)) == 1.0 * j / i) {
				cout << j << "/" << i << endl;
			}
			if (i2 == j1 && (1.0 * (j2) / (i1)) == 1.0 * j / i) {
				cout << j << "/" << i << endl;
			}
			if (i2 == j2 && (1.0 * (j1) / (i1)) == 1.0 * j / i) {
				cout << j << "/" << i << endl;
			}
		}
	}
	return 0;
}