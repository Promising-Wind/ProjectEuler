#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int sum = 0;
	for (int i = 1;i < 1000000; i++) {
		if (is_palindrome(i) && is_palindrome(to_binary(i))) {
			sum = sum + i;
			cout << i << endl;
		}
	}
	cout << "sum: " << sum << endl;
	return 0;
}