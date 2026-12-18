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

// Does power of 2 positive integers a^b in string form. Uses exponentiation by squaring and precomputes a^0, a^1, ..., a^9.
inline string large_power(const string& a_in, const string& b_in) {
	string a = strip_leading_zeros(keep_digits(a_in));
	string b = strip_leading_zeros(keep_digits(b_in));
	if (b == "0") return "1";
	if (a == "0") return "0";
	if (a == "1") return "1";
	string a_pow[10];
	a_pow[0] = "1";
	for (int d = 1; d <= 9; d++) {//precompute a^d for d = 1, 2, ..., 9
		a_pow[d] = large_multiplication(a_pow[d - 1], a);
	}
	string result = "1";
	for (char c : b) {
		int digit = c - '0';//get the next digit of the exponent
		if (result != "1") {
			string r2 = large_multiplication(result, result);
			string r4 = large_multiplication(r2, r2);
			string r8 = large_multiplication(r4, r4);
			result = large_multiplication(r8, r2);  //goal here is to get result^10
		}
		if (digit > 0) {
			result = large_multiplication(result, a_pow[digit]);
		}
	}
	return result;
}