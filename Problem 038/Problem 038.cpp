#include <iostream>
#include <string>
#include "..\euler.util.h"
using namespace std;
int main()
{
	/*
	There are only a few scenarios that could potentially work.
	Case 1: 1/1/1/1/1/1/1/1/1
	Case 2: 1/2/2/2/2
	Case 3: 3/3/3
	Case 4: 4/5
	We need to verify each case.
	*/
	int ans = 0;

	//Case 1, 1 only.
	for (int i = 1; i <= 1;i++) {
		string str = "";
		for (int j = 1;j <= 9;j++) {
			str = str + to_string(i * j);
		}
		if (is_pandigital(str)) {
			ans = max(ans, stoi(str));
		}
	}
	//case 2, 100~333 only.
	for (int i = 100; i <= 333;i++) {
		string str = "";
		for (int j = 1;j <= 3;j++) {
			str = str + to_string(i * j);
		}
		if (is_pandigital(str)) {
			ans = max(ans, stoi(str));
		}
	}
	//case 3, 5000~9999 only.
	for (int i = 5000; i <= 9999;i++) {
		string str = "";
		for (int j = 1;j <= 2;j++) {
			str = str + to_string(i * j);
		}
		if (is_pandigital(str)) {
			ans = max(ans, stoi(str));
		}
	}
	cout << ans << endl;
	return 0;
}