// Problem 015 by DeepSeek-V4.1-Flash-1214 Max
#include <iostream>
using namespace std;
int main()
{
	// Every route from one corner to the opposite corner of a 20 by 20
	// grid uses exactly 40 steps, with 20 moves of each kind. The count
	// is therefore C(40, 20) = 137846528820, which fits in unsigned long long.
	unsigned long long paths[21][21] = {};
	for (int x = 0; x <= 20; x++) {
		for (int y = 0; y <= 20; y++) {
			if (x == 0 && y == 0) {
				paths[x][y] = 1;
			}
			else {
				if (x > 0) {
					paths[x][y] += paths[x - 1][y];
				}
				if (y > 0) {
					paths[x][y] += paths[x][y - 1];
				}
			}
		}
	}
	cout << paths[20][20] << endl;
	return 0;
}