#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	string sum = "1";
	for (int i = 0;i < 1000;i++){
		sum = large_addition(sum, sum);
	}
	cout << digit_sum_string(sum);
	return 0;
}