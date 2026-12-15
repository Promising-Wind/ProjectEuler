#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main() 
{
	string sum = "00000000000000000000000000000000000000000000000000";
	for (int i = 0;i < 100;i++) {
		string input;
		cin >> input;
		sum = large_addition(sum, input);
	}
	cout << sum;
	return 0;
}