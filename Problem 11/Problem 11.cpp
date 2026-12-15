#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int n[20][20];
	for (int i = 0;i < 20;i++) {
		for (int j = 0;j < 20;j++) {
			cin >> n[i][j];
		}
	}
	//horizontal and vertical
	int max = 0;
	for (int i = 0;i < 20;i++) {
		for (int j = 0;j < 16;j++) {
			int pro = n[i][j] * n[i][j + 1] * n[i][j + 2] * n[i][j + 3];
			if (max <= pro) {
				max = pro;
			}
			pro = n[j][i] * n[j + 1][i] * n[j + 2][i] * n[j + 3][i];
			if (max <= pro) {
				max = pro;
			}
		}
	}
	//diagonal from top left to bottom right
	for (int i = 0;i < 16;i++) {
		for (int j = 0;j < 16;j++) {
			int pro = n[i][j] * n[i + 1][j + 1] * n[i + 2][j + 2] * n[i + 3][j + 3];
			if (max <= pro) {
				max = pro;
			}
		}
	}
	//diagonal from top right to bottom left
	for (int i = 0;i < 16 ;i++) {
		for (int j = 0;j < 16;j++) {
			int pro = n[19 - i][j] * n[18 - i][j + 1] * n[17 - i][j + 2] * n[16 - i][j + 3];
			if (max <= pro) {
				max = pro;
			}
		}
	}
	cout << max;
	return 0;
}