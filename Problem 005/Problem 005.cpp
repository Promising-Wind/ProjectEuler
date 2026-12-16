#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int n=1;
	for (int i = 2;i <= 20;i++) {
		n = lcm(i, n);
	}
	cout << n;
	return 0;
}