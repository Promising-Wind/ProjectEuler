#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int sum = 0;
	int index = 1;
	int delta = 2;
	int tick = 0;
	while (index <= 1001 * 1001) {
		if (tick == 4) {
			delta = delta + 2;
			tick = 0;
		}
		tick++;
		sum = sum + index;
		index = index + delta;
	}
	cout << sum;
	return 0;
}