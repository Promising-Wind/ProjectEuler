#pragma once

#include <algorithm>
#include <string>

using namespace std;

// ============================================================
// Number theory
// ============================================================

// Returns true if n has exactly two positive divisors.
inline bool is_prime(long long n) {
	if (n < 2) {
		return false;
	}
	if (n % 2 == 0) {
		return n == 2;
	}
	for (long long d = 3; d <= n / d; d += 2) {
		if (n % d == 0) {
			return false;
		}
	}
	return true;
}

inline long long gcd(long long a, long long b) {
	if (a < 0) a = -a;
	if (b < 0) b = -b;
	while (b != 0) {
		long long remainder = a % b;
		a = b;
		b = remainder;
	}
	return a;
}

inline long long lcm(long long a, long long b) {
	if (a == 0 || b == 0) {
		return 0;
	}
	if (a < 0) a = -a;
	if (b < 0) b = -b;
	return a / gcd(a, b) * b;
}

// Number of positive divisors of n.
inline int number_of_divisors(long long n) {
	if (n <= 0) {
		return 0;
	}
	int count = 0;
	for (long long d = 1; d <= n / d; d++) {
		if (n % d == 0) {
			count++;
			if (d != n / d) {
				count++;
			}
		}
	}
	return count;
}

// Sum of the positive divisors of n that are smaller than n.
inline int sum_of_proper_divisors(int n) {
	if (n <= 1) {
		return 0;
	}
	long long sum = 1;
	for (int d = 2; 1LL * d * d <= n; d++) {
		if (n % d == 0) {
			sum += d;
			if (d != n / d) {
				sum += n / d;
			}
		}
	}
	return (int)sum;
}

// ============================================================
// Digits and palindromes
// ============================================================

// Number of decimal digits in n (zero has one digit).
inline int number_of_digits(long long n) {
	string text = to_string(n);
	if (n < 0) {
		return (int)text.length() - 1;
	}
	return (int)text.length();
}

// A string is a palindrome if it reads the same in both directions.
inline bool is_palindrome(const string& s) {
	int left = 0;
	int right = (int)s.length() - 1;
	while (left < right) {
		if (s[left] != s[right]) {
			return false;
		}
		left++;
		right--;
	}
	return true;
}

inline bool is_palindrome(long long n) {
	return is_palindrome(to_string(n));
}

// Adds all decimal digits in a string. Other characters are ignored.
inline int digit_sum(const string& s) {
	int sum = 0;
	for (int i = 0; i < (int)s.length(); i++) {
		if (s[i] >= '0' && s[i] <= '9') {
			sum += s[i] - '0';
		}
	}
	return sum;
}

inline int digit_sum(long long n) {
	return digit_sum(to_string(n));
}

// Returns true if s uses every digit from start to end exactly once.
bool is_pandigital(string s, int start, int end) {
	int expectedCount = end - start + 1;
	if (s.length() != expectedCount) {
		return false;
	}
	int counts[10];
	for (int i = 0; i < 10; i++) {
		counts[i] = 0;
	}
	for (int i = 0; i < s.length(); i++) {
		char c = s[i];
		if (c < '0' || c > '9') {
			return false;
		}
		int d = c - '0';
		if (d < start || d > end) {
			return false;
		}
		counts[d] = counts[d] + 1;
		if (counts[d] > 1) {
			return false;
		}
	}
	return true;
}

// ============================================================
// Base conversion
// ============================================================

// Returns the binary representation of n as a string.
inline string to_binary(int n) {
	long long value = n;
	if (value == 0) {
		return "0";
	}
	bool negative = value < 0;
	if (negative) {
		value = -value;
	}
	string bits = "";
	while (value > 0) {
		bits = char('0' + value % 2) + bits;
		value = value / 2;
	}
	if (negative) {
		bits = "-" + bits;
	}
	return bits;
}

// ============================================================
// Large non-negative integers stored as decimal strings
// ============================================================

// Keeps only the decimal digits from a string.
inline string keep_digits(const string& s) {
	string result = "";
	for (int i = 0; i < (int)s.length(); i++) {
		if (s[i] >= '0' && s[i] <= '9') {
			result += s[i];
		}
	}
	return result;
}

// Removes leading zeros. An empty or all-zero string becomes "0".
inline string strip_leading_zeros(const string& s) {
	if (s.empty()) {
		return "0";
	}
	int first = 0;
	while (first < (int)s.length() - 1 && s[first] == '0') {
		first++;
	}
	return s.substr(first);
}

// Adds two decimal strings.
inline string large_addition(const string& a, const string& b) {
	string x = keep_digits(a);
	string y = keep_digits(b);
	int i = (int)x.length() - 1;
	int j = (int)y.length() - 1;
	int carry = 0;
	string result = "";
	while (i >= 0 || j >= 0 || carry > 0) {
		int sum = carry;
		if (i >= 0) {
			sum += x[i] - '0';
			i--;
		}
		if (j >= 0) {
			sum += y[j] - '0';
			j--;
		}
		result += char('0' + sum % 10);
		carry = sum / 10;
	}
	while (result.length() > 1 && result[result.length() - 1] == '0') {
		result.pop_back();
	}
	if (result.empty()) {
		return "0";
	}
	reverse(result.begin(), result.end());
	return result;
}

// Multiplies two decimal strings using schoolbook multiplication.
inline string large_multiplication(const string& a, const string& b) {
	string x = strip_leading_zeros(keep_digits(a));
	string y = strip_leading_zeros(keep_digits(b));
	if (x == "0" || y == "0") {
		return "0";
	}
	int n = (int)x.length();
	int m = (int)y.length();
	string result(n + m, '0');
	for (int i = n - 1; i >= 0; i--) {
		int carry = 0;
		for (int j = m - 1; j >= 0; j--) {
			int position = i + j + 1;
			int sum = (result[position] - '0') + (x[i] - '0') * (y[j] - '0') + carry;
			result[position] = char('0' + sum % 10);
			carry = sum / 10;
		}
		int position = i;
		while (carry > 0) {
			int sum = (result[position] - '0') + carry;
			result[position] = char('0' + sum % 10);
			carry = sum / 10;
			position--;
		}
	}
	return strip_leading_zeros(result);
}

/*
HOW TO FIX LNK1168 USING POWERSHELL
---------------------------------
1. Save all code and completely close Visual Studio.
2. Open Windows PowerShell.
3. Copy and execute the following commands:

$n = [int](Read-Host "Enter Project Euler problem number")
$name = 'Problem {0:D3}' -f $n
$exe = "$env:USERPROFILE\source\repos\ProjectEuler\x64\Debug\$name.exe"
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
