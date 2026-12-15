#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main() 
{	
	string str = "";
	for(int i = 1;str.length() <= 1000000;i++) {
		str += to_string(i);
	}
	cout << str[0] << ' ' << str[9] << ' ' << str[99] << ' ' << str[999] << ' ' << str[9999] << ' ' << str[99999] << ' ' << str[999999];
	return 0;
}