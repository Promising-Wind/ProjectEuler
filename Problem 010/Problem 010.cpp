#include <iostream>
#include <..\euler.util.h>
using namespace std;
int main()
{
	long long sum = 0;
	for (int i = 2;i < 2000000;i++) {
		if (is_prime(i)) {
			sum = sum + i;
		}
	}
	cout << sum;
	return 0;
}