#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main() 
{	
	string str = "";
	for(int i = 1;str.length() <= 1000000;i++) {
		str += to_string(i);
	}
	int positions[7] = { 1, 10, 100, 1000, 10000, 100000, 1000000 };
	int product = 1;
	for (int i = 0; i < 7; i++) {
		product *= str[positions[i] - 1] - '0';
	}
	cout << product;
	return 0;
}
