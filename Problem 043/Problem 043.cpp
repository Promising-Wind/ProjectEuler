#include <iostream>
#include "..\euler.util.h"
using namespace std;
int main()
{
	long long ans = 0;
	for (long long i = 1; i <= 9876543210; i++){
		string s = to_string(i);
		if (is_pandigital(s, 0, 9)) {
			int n234 = stoi(s.substr(1, 3));
			int n345 = stoi(s.substr(2, 3));
			int n456 = stoi(s.substr(3, 3));
			int n567 = stoi(s.substr(4, 3));
			int n678 = stoi(s.substr(5, 3));
			int n789 = stoi(s.substr(6, 3));
			int n890 = stoi(s.substr(7, 3));
			if (
				n234 % 2 == 0 &&
				n345 % 3 == 0 &&
				n456 % 5 == 0 &&
				n567 % 7 == 0 &&
				n678 % 11 == 0 &&
				n789 % 13 == 0 &&
				n890 % 17 == 0
				){
				ans = ans + i;
			}
		}
	}
	cout << ans;
	return 0;
}