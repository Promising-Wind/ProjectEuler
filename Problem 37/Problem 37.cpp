#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int ans = 0;
	int found = 0;
	int i = 10;
	while (true) {
		i++;
		int a = i, b = i;
		bool x = true, y = true;
		while (a != 0) {
			if (is_prime(a)) {
				a = a / 10;
			}
			else {
				x = false;
				break;
			}
		}
		while (b != 0) {
			if (is_prime(b)) {
				b = b % int((pow(10, number_of_digits(b) - 1)));
			}
			else {
				y = false;
				break;
			}
		}
		if (x && y) {
			ans = ans + i;
			cout << i << endl;
			found++;
			if (found == 11) {
				break;
			}
			//cout << ans << endl;
		}	
	}
	cout << ans << endl;
	return 0;
}
