#include <iostream>
#include "..\euler.util.h"
#include <fstream>
#include <string>
#include <algorithm>
using namespace std;
int main()
{
	ifstream file("0022_names.txt");
	string word[6000];
	int i = 1;
	int sum = 0;
	while (getline(file, word[i], ',')) {
		word[i] = word[i].substr(word[i].find('"') + 1);
		word[i] = word[i].substr(0, word[i].find('"'));
		i++;
	}
	sort(word + 1, word + i);
	for (int j = 1; j < i; j++) {
		int temp = 0;
		for (int k = 0; k < word[j].length(); k++) {
			temp = temp + (word[j][k] - 'A' + 1);
		}
		sum = sum + (temp * j);
	}
	cout << sum << endl;
	return 0;
}