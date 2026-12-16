#include <iostream>
using namespace std;
int main()
{
    int f[10] = { 0,3,3,5,4,4,3,5,5,4 };
    int ans = 11;
    for (int i = 1;i <= 999;i++) {
        int sum = 0;
        int n = i;
        if (f[n / 100] != 0) {
            sum = sum + f[n / 100] + 7;
            if (n % 100 != 0) sum = sum + 3;
        }
        n = n % 100;
        if (n == 10) sum = sum + 3;
        else if (n == 11) sum = sum + 6;
        else if (n == 12) sum = sum + 6;
        else if (n == 13) sum = sum + 8;
        else if (n == 14) sum = sum + 8;
        else if (n == 15) sum = sum + 7;
        else if (n == 16) sum = sum + 7;
        else if (n == 17) sum = sum + 9;
        else if (n == 18) sum = sum + 8;
        else if (n == 19) sum = sum + 8;
        else if (n / 10 == 2) sum = sum + 6;
        else if (n / 10 == 3) sum = sum + 6;
        else if (n / 10 == 4) sum = sum + 5;
        else if (n / 10 == 5) sum = sum + 5;
        else if (n / 10 == 6) sum = sum + 5;
        else if (n / 10 == 7) sum = sum + 7;
        else if (n / 10 == 8) sum = sum + 6;
        else if (n / 10 == 9) sum = sum + 6;
        if (n < 10 || n >= 20) {
            sum = sum + f[n % 10];
        }
        ans = ans + sum;
    }
    cout << ans;
    return 0;
}