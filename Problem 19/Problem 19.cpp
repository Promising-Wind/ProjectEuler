#include <iostream>
using namespace std;
int main()
{
	int month[13] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	int tick = 2; //Jan 1, 1901 is a Tuesday.
	int year = 1901; //starting at 1901.
	int mon = 1; //starting at Janurary
	int count = 0;//cout the number of beginning of month as sunday.
	while (year <= 2000) {
		if (year % 4 == 0 && mon == 2) {
			tick = tick + 29;
		}
		else {
			tick = tick + month[mon];
		}
		tick = tick % 7;
		if (tick == 0) {
			count++;
		}
		mon++;
		if (mon == 13) {
			year++; 
			mon = 1;
		}
	}
	cout << count;
	return 0;
}