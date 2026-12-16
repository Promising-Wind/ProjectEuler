#include <iostream>
using namespace std;
int main()
{
	int p[1001] = { 0 };
	for (int a = 1;a <= 1000;a++) {
		for (int b = 1;b <= 1000;b++) {
			for (int c = 1;c <= 1000;c++) {
				if (a + b + c <= 1000 && a * a + b * b == c * c) {
					p[a + b + c]++;
				}
			}
		}
	}
	int max = 0;
	int ans = 0;
	for (int i = 1;i <= 1000;i++) {
		if (p[i] >= max) {
			max = p[i];
			ans = i;
		}
		
	}
	cout << max << " " << ans;
	return 0;
}