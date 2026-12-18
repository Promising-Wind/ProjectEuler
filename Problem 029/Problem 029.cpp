#include <iostream>
#include "..\euler.util.h"
#include <string>
#include <vector>
using namespace std;
int main()
{
	vector <string> v;
	for(int i = 2;i<=100;i++){
		for (int j = 2;j <= 100;j++) {
			v.push_back(large_power(to_string(i), to_string(j)));
		}
	}
	sort(v.begin(), v.end());
	vector<string>::iterator it = unique(v.begin(), v.end());
	v.erase(it, v.end());
	cout << v.size();
	return 0;
}