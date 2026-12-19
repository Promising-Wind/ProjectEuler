#include <iostream>
#include "..\euler.util.h"
using namespace std;
int cycle_length(int n) {
	while (n % 2 == 0) {
		n = n / 2;
	}
	while (n % 5 == 0) {
		n = n / 5;
	}
	if (n == 1) {
		return 0;
	}
	int remainder = 10 % n;
	int length = 1;
	while (remainder != 1) {
		remainder = (remainder * 10) % n;
		length++;
	}
	return length;
}
int main()
{
	int len = 0;
	int ans = 0;
	for (int i = 1;i < 1000;i++) {
		int length = cycle_length(i);
		if (length >= len) {
			len = length;
			ans = i;
		}
	}
	cout << ans;
	return 0;
}