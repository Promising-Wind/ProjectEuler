#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	long long ans = 0;
	int sum = 0;
	for (int i = 1;i <= 100;i++) {
		ans = ans - i * i;
		sum = sum + i;
	}
	ans = ans + sum * sum;
	cout << ans;
	return 0;
}