#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int ans = 0;
	for (int i = 1; i < 100;i++) {
		string a = to_string(i);
		for (int j = 1;j < 100;j++) {
			string b = to_string(j);
			string c = large_power(a, b);
			int size = digit_sum(c);
			if (size > ans) ans = size;
		}
	}
	cout << ans;
	return 0;
}