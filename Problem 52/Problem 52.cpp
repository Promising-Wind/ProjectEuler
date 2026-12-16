#include <iostream>
#include <string>
#include <algorithm>
#include "..\euler.util.h"
using namespace std;
int main()
{
	string a = "1";
	while (true) {
		string b = a;
		sort(b.begin(), b.end());
		string a2 = large_multiplication(a, "2");
		string b2 = a2;
		sort(b2.begin(), b2.end());
		string a3 = large_multiplication(a, "3");
		string b3 = a3;
		sort(b3.begin(), b3.end());
		string a4 = large_multiplication(a, "4");
		string b4 = a4;
		sort(b4.begin(), b4.end());
		string a5 = large_multiplication(a, "5");
		string b5 = a5;
		sort(b5.begin(), b5.end());
		string a6 = large_multiplication(a, "6");
		string b6 = a6;
		sort(b6.begin(), b6.end());
		if (b2 == b && b3 == b && b4 == b && b5 == b && b6 == b) {
			cout << a << endl;
			break;
		}
		a = large_addition(a, "1");
	}
	return 0;
}