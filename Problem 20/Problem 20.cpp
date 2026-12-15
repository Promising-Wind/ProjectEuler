#include <iostream>
#include "..\euler.util.h"
#include <string>
using namespace std;
int main()
{	
	string product = "1";
	for (int i = 1;i <= 100;i++) {

		product = large_multiplication(product, to_string(i));
	}
	cout << digit_sum_string(product);
	return 0;
}