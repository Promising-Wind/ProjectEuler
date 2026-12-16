#include <iostream>
using namespace std;
int main()
{
	long long sum = 0;
	long long a = 1, b = 2;
	while (a <= 4000000) {
		long long c = a + b;
		if (a % 2 == 0) {
			sum = sum + a;
		}
		a = b;
		b = c;
	}
	cout << sum;
	return 0;
}