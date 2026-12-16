#include "..\euler.util.h"
#include <iostream>
using namespace std;
int main() 
{
	int tri = 1;
	int i = 1;
	while (number_of_divisors(tri) <= 500) {
		i++;
		tri = tri + i;
	}
	cout << tri;
	return 0;
}