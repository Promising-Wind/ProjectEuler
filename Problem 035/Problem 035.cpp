#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int ans = 0;
	for (int i = 1;i < 1000000;i++) {
		int n = i;
		bool status = true;
		if (is_prime(n)) {
			for (int j = 1;j <= number_of_digits(n);j++) {
				int a = n % 10;
				n = n / 10 + a * pow(10, number_of_digits(n) - 1);
				if (!is_prime(n)) {
					status = false;
					break;
				}
			}
		}
		else {
			status = false;
		}
		if (status) {
			ans++;
		}
	}
	cout << ans << endl;
	return 0;
}