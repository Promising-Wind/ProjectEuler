#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int max = 0;
	for (int i = 100;i <= 999;i++) {
		for (int j = i;j <= 999;j++) {
			if (is_palindrome(i * j) && max <= i * j) {
				max = i * j;
			}
		}
	}
	cout << max;
	return 0;
}