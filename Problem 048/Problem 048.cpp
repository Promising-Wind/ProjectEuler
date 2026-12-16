#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	string sum = "0";
	for (int i = 1;i <= 1000;i++) {
		string product = "1";
		for (int j = 1;j <= i;j++) {
			product = large_multiplication(product, to_string(i));
		}
		sum = large_addition(sum, product);
	}
	for (int i = sum.length() - 10;i < sum.length();i++) {
		cout << sum[i];
	}
	return 0;
}