#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
long long penta(long long n){
	return n * (3 * n - 1) / 2;
}
int main()
{
	vector<long long> p;
	p.push_back(penta(1));
	p.push_back(penta(2));
	int i = 3;
	for (int j = 3; j < 10000000;j++) {
		p.push_back(penta(j));
	}
	while (true) {
		for (int j = 1; j < i;j++) {
			long long diff = penta(i) - penta(j);
			long long sum = penta(i) + penta(j);
			if(binary_search(p.begin(), p.end(), diff) &&
				binary_search(p.begin(), p.end(), sum)) {
				cout << diff;
				return 0;
			}
		}
		i++;
	}
}