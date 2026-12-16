#include <iostream>
#include <string>
#include <set>
#include "..\euler.util.h"
using namespace std;
int main() {
    set<int> products;
    for (int i = 1; i <= 9; i++) {
        for (int j = 1000; j <= 9999; j++) {
            int prod = i * j;
            string digits = to_string(i) + to_string(j) + to_string(prod);
            if (is_pandigital(digits, 1, 9)) {
                products.insert(prod);
            }
        }
    }
    for (int i = 10; i <= 99; i++) {
        for (int j = 100; j <= 999; j++) {
            int prod = i * j;
            string digits = to_string(i) + to_string(j) + to_string(prod);
            if (is_pandigital(digits, 1, 9)) {
                products.insert(prod);
            }
        }
    }
    long long sum = 0;
    for (int p : products) {
        sum += p;
        cout << "Found unique product: " << p << endl; // Optional: print to see the matches
    }
    cout << "Total Sum: " << sum << endl;
    return 0;
}
