#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    ifstream file("0042_words.txt");
    string word;

    if (!file.is_open()) {
        cout << "Failed to open file";
        return 1;
    }
    
    int list[1000] = { 0 };
	for (int i = 1; i < 1000; i++) {
		list[i] = (i * (i + 1)) / 2;
	}
    int ans = 0;

    while (getline(file, word, ',')) {
        word = word.substr(word.find('"') + 1);
        word = word.substr(0, word.find('"'));
        int n = 0;
		for (int i = 0; i < word.length(); i++) {
			n = n + (word[i] - 'A' + 1);
		}
		for (int i = 1; i < 1000; i++) {
			if (list[i] == n) {
                ans++;
                break;
			}
		}
    }
    cout << ans;
    file.close();
    return 0;
}