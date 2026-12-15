#pragma once
#include <string>
using namespace std;

//list of functions starts here
inline bool is_prime(long long n);
inline bool is_palindrome(long long n);
inline int number_of_digits(long long n);
inline long long lcm(long long a, long long b);
inline long long gcd(long long a, long long b);
inline int number_of_divisor(long long n);
inline string large_addition(string a, string b);
inline int digit_sum_string(string a);
inline int digit_sum_int(long long a);
inline string large_multiplication(string a, string b);
inline int sum_of_proper_divisors(int n);
inline long long to_binary(int n);
inline string to_binary_string(int n);


inline bool is_prime(long long n) {
	if (n < 2) {
		return false;
	}
	for (long long i = 2;i <= n / i;i++) {
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}

inline bool is_palindrome(long long n) {
	int b = number_of_digits(n);
	int a[30];
	for (int i = 0;i < b;i++) {
		a[i] = n % 10;
		n = n / 10;
	}
	for (int i = 0;i < b;i++) {
		if (a[i] != a[b - i - 1]) {
			return false;
		}
	}
	return true;
}

inline int number_of_digits(long long n) {
	int digit = 0;
	while (n != 0) {
		n = n / 10;
		digit++;
	}
	return digit;
}

inline long long lcm(long long a, long long b) {
	return a * b / gcd(a, b);
}

inline long long gcd(long long a, long long b) {
	while (a != b) {
		if (a > b) {
			a = a - b;
		}
		else {
			b = b - a;
		}
	}
	return a;
}

inline int number_of_divisor(long long n) {
	int count = 0;
	for (long long i = 1;i * i <= n;i++) {
		if (n % i == 0) {
			if (i * i == n) {
				count++;
			}
			else {
				count += 2;
			}
		}
	}
	return count;
}

inline string large_addition(string a, string b) {
	int len_a = a.length();
	int len_b = b.length();
	int len = max(len_a, len_b) + 1;
	string x(len, '0'), y(len, '0'), z(len, '0');
	for (int i = 0;i < len_a;i++) {
		x[i + len - len_a] = a[i];
	}
	for (int i = 0;i < len_b;i++) {
		y[i + len - len_b] = b[i];
	}
	for (int i = len - 1;i >= 0;i--) {
		bool carry = (x[i] + y[i] -'0' - '0' >= 10);
		z[i] = (x[i] + y[i] - '0' - '0') % 10 + '0';
		if (carry) {
			x[i - 1] = x[i - 1] + 1;
		}
	}
	z.erase(0, z.find_first_not_of('0'));
	return z;
}

inline int digit_sum_string(string a) {
	int sum = 0;
	int len = a.length();
	for(int i=0;i<len;i++){
		sum = sum + (a[i] - '0');
	}
	return sum;
}

inline int digit_sum_int(long long a) {
	int sum = 0;
	while (a != 0) {
		sum = sum + (a % 10);
		a = a / 10;
	}
	return sum;
}

inline string large_multiplication(string a, string b) {
	int len_a = a.length();
	int len_b = b.length();
	string sum = "0";
	for (int i = 0;i < len_b;i++) {
		string temp(len_a + len_b, '0');
		int carry = 0;
		for (int j = len_a - 1;j >= 0;j--) {
			int product = (a[j] - '0') * (b[i] - '0') + carry;
			temp[j + i + 1] = product % 10 + '0';
			carry = product / 10;
		}
		temp[i] = carry + '0';
		sum = large_addition(sum, temp);
	}
	if (sum.empty()) {
		return "0";
	}
	return sum;
}

inline int sum_of_proper_divisors(int n) {
	int sum = 0;
	for (int i = 1;i < n;i++) {
		if (n % i == 0) {
			sum = sum + i;
		}
	}
	return sum;
}

inline long long to_binary(int n) {
	long long binary = 0;
	long long place = 1;
	while (n > 0) {
		binary = binary + (n % 2) * place;
		n = n / 2;
		place = place *	10;
	}
	return binary;
}

inline string to_binary_string(int n) {
	string binary = "";
	while (n > 0) {
		binary = char((n % 2) + '0') + binary;
		n = n / 2;
	}
	return binary;
}

inline bool is_palindrome_string(string s) {
	int len = s.length();
	for (int i = 0;i < len / 2;i++) {
		if (s[i] != s[len - i - 1]) {
			return false;
		}
	}
	return true;
}

inline bool is_pandigital(int a, int b, int c) {
	string combined = to_string(a) + to_string(b) + to_string(c);
	if (combined.length() != 9) {
		return false;
	}
	int mask = 0;
	for (char ch : combined) {
		int digit = ch - '0';
		if (digit == 0) return false;
		if ((mask & (1 << digit)) != 0) {
			return false;
		}
		mask |= (1 << digit);
	}
	return mask == 1022;
}
/*
HOW TO FIX LNK1168 USING POWERSHELL
---------------------------------
1. Save all code and completely close Visual Studio.
2. Open Windows PowerShell.
3. Copy and execute the following commands:

$n = Read-Host "Enter Project Euler problem number"
$exe = "$env:USERPROFILE\source\repos\ProjectEuler\x64\Debug\Problem $n.exe"
Remove-Item -LiteralPath $exe -Force
Test-Path $exe

4. Enter the corresponding Project Euler problem number.
5. If the final output is False, the executable no longer exists.
6. Reopen Visual Studio and run the program again.

NOTE:
- This only deletes the compiled executable (.exe).
- Your source code (.cpp and .h) will not be affected.
- Visual Studio automatically recreates the executable when building.
- If using Release mode, replace Debug with Release in the file path.
- If deletion fails with a sharing violation, the executable is
  still being locked by another process.
*/

/*
OpenMP Multithreading Reference

Independent loop:
#pragma omp parallel for num_threads(16)

Counting:
#pragma omp parallel for num_threads(16) reduction(+:count)

Summation:
#pragma omp parallel for num_threads(16) reduction(+:sum)

Multiplication:
#pragma omp parallel for num_threads(16) reduction(*:product)

Rules:
1. Loop iterations must be independent.
2. Execution order is not guaranteed.
3. Shared variables must be handled carefully.
4. Functions called must be thread-safe.
5. Small loops may become slower.
6. Do not use break to exit a parallel for loop.
*/