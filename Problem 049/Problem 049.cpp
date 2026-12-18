#include <iostream>
#include "..\euler.util.h"
#include <string>
using namespace std;
int main()
{
	for (int i = 1000; i < 10000; i++){
		if (!is_prime(i)) continue;
		string a = to_string(i);
		sort(a.begin(), a.end());	
		for (int j = i + 1;j < 10000;j++) {
			if (!is_prime(j)) continue;
			string b = to_string(j);
			sort(b.begin(), b.end());
			if (a != b) continue;
			for (int k = j + 1;k < 10000;k++) {
				if (!is_prime(k)) continue;
				string c = to_string(k);
				sort(c.begin(), c.end());
				if (a != c) continue;
				if (k - j != j - i) continue;
				cout << i << j << k << endl;
			}
		}
	}
	return 0;
}