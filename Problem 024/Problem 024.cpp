#include <iostream>
using namespace std;
bool lexico(long long n) {
	bool a[10] = { false };
	for (int i = 0;i < 10;i++) {
		if (a[n % 10]) {
			return false;
		}
		a[n % 10] = true;
		n = n / 10;
	}
	return true;
}
int main()
{
	int count = 0;
	for (long long i = 0;i <= 10000000000;i++) {
		if (lexico(i)) {
			count++;
		}
		else {
			continue;
		}
		if (count == 1000000) {
			cout << i;
			break;
		}
	}
	return 0;
}