#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{	
	bool abundant[28124] = { false };
	bool ans[28124] = { false };
	for (int i = 0;i < 28124;i++) {
		if (sum_of_proper_divisors(i) > i) {
			abundant[i] = true;
		}
	}
	for (int i = 0;i < 28124;i++) {
		for (int j = 0;j < 28124;j++) {
			if (abundant[i] && abundant[j] && i + j < 28124) {
				ans[i + j] = true;
			}
		}
	}
	int x = 0;
	for (int i = 0;i < 28124;i++) {
		if (!ans[i]) {
			x = x + i;
		}
	}
	cout << x;
	return 0;
}