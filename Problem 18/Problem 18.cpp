#include <iostream>
using namespace std;
int main()
{
	int n[15][15];
	for (int i = 0; i < 15; i++) {
		for (int j = 0; j < i + 1; j++) {
			cin >> n[i][j];
		}
	}
	int max = 0;
	for (int i = 0; i < 16384; i++) {
		int temp = i;
		int tick = 0;
		int sum = 0;
		for (int j = 0;j < 15;j++) {
			sum = sum + n[j][tick];
			if (temp % 2 == 0) {
				tick++;
			}
			temp = temp / 2;
		}
		if (sum > max) {
			max = sum;
		}
	}
	cout << max;
	return 0;
}