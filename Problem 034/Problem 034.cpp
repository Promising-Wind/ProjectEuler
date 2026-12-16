// Problem 034 by DeepSeek-V4.1-Flash-1214 Max
#include <iostream>
using namespace std;
int main()
{
	int factorial[10] = { 1 };
	for (int i = 1; i < 10; i++) {
		factorial[i] = factorial[i - 1] * i;
	}

	// A d-digit number is at least 10^(d-1), while its digit-factorial
	// sum is at most d * 9!. At d = 8, 8 * 9! = 2,903,040 is below
	// 10^7; increasing d raises the upper bound by at most 9/8, while
	// the lower bound increases tenfold. Thus no solution has 8 or more
	// digits. A solution with at most 7 digits has digit-factorial sum
	// at most 7 * 9! = 2,540,160, so searching 3 through 2,540,160
	// suffices (0 is not a solution; 1 and 2 are excluded).
	int answer = 0;
	for (int n = 3; n <= 7 * factorial[9]; n++) {
		int sum = 0;
		for (int x = n; x > 0; x /= 10) {
			sum += factorial[x % 10];
		}
		if (sum == n) {
			answer += n;
		}
	}
	cout << answer << endl;
	return 0;
}