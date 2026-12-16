#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int index = 1;
	string x = "1", y = "1", z;
	while (true) {
		z = large_addition(x, y);
		x = y;
		y = z;
		index++;
		if (x.length() >= 1000) {
			break;
		}
	}
	cout << index;
}