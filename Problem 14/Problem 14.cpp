#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int max_length = 0, max_num = 1;
	for (int i = 1;i <= 1000000;i++) {
		int length = 1;
		long long n = i;
		while (n != 1) {
			if (n % 2 == 0) {
				n = n / 2;
			}
			else {
				n = 3 * n + 1;
			}
			length++;
		}
		if (length > max_length) {
			max_length = length;
			max_num = i;
		}
	}
	cout << max_num << endl;
	return 0;
}