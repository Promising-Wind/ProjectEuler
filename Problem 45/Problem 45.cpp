#include <iostream>
#include "..\euler.util.h"
using namespace std;
long long t[1000000], p[1000000], h[1000000];
int main()
{
	int found = 0;
	for (int i = 1;i < 1000000;i++) {
		t[i] = (long long)i * (i + 1) / 2;
		p[i] = (long long)i * (3 * i - 1) / 2;
		h[i] = (long long)i * (2 * i - 1);
		for (int j = 1;j <= i;j++) {
			if (t[i] == p[j]) {
				for (int k = 1;k <= j;k++) {
					if (t[i] == h[k]) {
						cout << t[i] << endl;
						found++;
						if (found == 3) {
							return 0;
						}
					}
				}
			}
		}
	}
	return 0;
}
