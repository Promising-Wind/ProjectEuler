#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int count = 0;
	int num = 1;
	while (count < 10001) {
		num++;
		if (is_prime(num)) {
			count++;
			//cout << count << ' ' << num << endl;
		}
	}
	cout << num;
	return 0;
}