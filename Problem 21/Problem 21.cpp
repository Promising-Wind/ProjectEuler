#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{	
	bool b[10000] = { false };//records the amicable numbers
	for (int i = 0;i < 10000;i++) {
		int x = i;
		int y = sum_of_proper_divisors(x);
		if (sum_of_proper_divisors(y) == x && x != y) {
			b[x] = true;
			b[y] = true;
		}
	}
	int ans = 0;
	for (int i = 1;i < 10000;i++) {
		if (b[i] == true) {
			ans = ans + i;
		}
	}
	cout << ans << endl;
	return 0;
}