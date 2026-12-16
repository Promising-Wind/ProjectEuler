#include <iostream>
using namespace std;
int main()
{
	int n[101][101];//n is number of pascal triangle
	for (int i = 0; i < 101; i++) {
		n[i][0] = 1;
		n[i][i] = 1;
		for (int j = 1; j < i; j++) {
			n[i][j] = n[i - 1][j - 1] + n[i - 1][j];
			if(n[i][j]>1000000){
				n[i][j] = 1000001;
			}
		}
	}
	int ans = 0;
	for (int i = 0; i < 101; i++) {
		for (int j = 1; j < i; j++) {
			if (n[i][j] > 1000000) {
				ans++;
			}
		}
	}
	cout << ans << endl;
	return 0;
}