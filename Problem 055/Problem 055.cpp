#include <iostream>
#include <algorithm>
#include "..\euler.util.h"
using namespace std;
int main()
{
	int ans = 0;
	for (string i = "1"; i != "10000"; i = large_addition(i, "1")) {
		int iterations = 0;
		bool is_lychrel = true;
		string str = i;
		while (iterations < 50) {
			string reverse_str = str;
			reverse(reverse_str.begin(), reverse_str.end());
			string sum_str = large_addition(str, reverse_str);
			if(is_palindrome(sum_str)){
				is_lychrel = false;
				break;
			}
			else {
				str = sum_str;
			}
			iterations++;
		}
		if (is_lychrel) {
			ans++;
		}
	}
	cout << ans;
	return 0;
}