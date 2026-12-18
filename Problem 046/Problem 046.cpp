#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int i = 7;
	while (true) {
		i = i + 2;
		if (is_prime(i)) {
			continue;
		}
		bool valid = false;
		for (int j = 1;j <= sqrt(i);j++) {
			if (is_prime(i - j * j * 2)) {
				valid = true;
				break;
			}
		}
		if (!valid) {
			cout << i;
			return 0;
		}
	}
	return 0;
}