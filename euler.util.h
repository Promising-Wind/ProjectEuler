#pragma once

#include <algorithm>
#include <cstddef>
#include <string>
#include <vector>

// ============================================================================
// Number theory
// ============================================================================

// True when n has exactly two positive divisors.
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
	return (a / gcd(a, b)) * b;
}

// Number of positive divisors of n (0 for n <= 0).
inline int number_of_divisors(long long n) {
	if (n <= 0) {
		return 0;
	}
	int count = 0;
	for (long long d = 1; d <= n / d; ++d) {
		if (n % d == 0) {
			count += (d == n / d) ? 1 : 2;
		}
	}
	return count;
}

// Sum of positive divisors of n that are strictly less than n.
inline int sum_of_proper_divisors(int n) {
	if (n <= 1) {
		return 0;
	}
	long long sum = 1;
	for (int d = 2; 1LL * d * d <= n; ++d) {
		if (n % d == 0) {
			sum += d;
			int other = n / d;
			if (other != d) {
				sum += other;
			}
		}
	}
	return static_cast<int>(sum);
}

// ============================================================================
// Digits and palindromes
// ============================================================================

// Number of decimal digits in n; zero has one digit, signs are ignored.
inline int number_of_digits(long long n) {
	if (n == 0) {
		return 1;
	}
	unsigned long long magnitude = n < 0
		? 0ULL - static_cast<unsigned long long>(n)
		: static_cast<unsigned long long>(n);
	int digits = 0;
	while (magnitude > 0) {
		magnitude /= 10;
		++digits;
	}
	return digits;
}

// Empty strings and single characters are palindromes.
inline bool is_palindrome(const std::string& s) {
	return std::equal(s.begin(), s.begin() + s.size() / 2, s.rbegin());
}

inline bool is_palindrome(long long n) {
	return is_palindrome(std::to_string(n));
}

// Sum the decimal digits in a string; all non-digit characters are ignored.
inline int digit_sum(const std::string& s) {
	int sum = 0;
	for (char ch : s) {
		if (ch >= '0' && ch <= '9') {
			sum += ch - '0';
		}
	}
	return sum;
}

// Sum the decimal digits of an integer (the sign is ignored).
inline int digit_sum(long long n) {
	return digit_sum(std::to_string(n));
}

inline bool is_pandigital(int a, int b, int c) {
	std::string combined = std::to_string(a) + std::to_string(b) + std::to_string(c);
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

// ============================================================================
// Base conversion
// ============================================================================

// Binary representation of n ("0" for zero; negatives get a leading '-').
inline std::string to_binary(int n) {
	if (n == 0) {
		return "0";
	}
	bool negative = n < 0;
	unsigned int value = negative
		? 0u - static_cast<unsigned int>(n)
		: static_cast<unsigned int>(n);
	std::string bits;
	while (value > 0) {
		bits.push_back(static_cast<char>('0' + (value & 1u)));
		value >>= 1;
	}
	if (negative) {
		bits.push_back('-');
	}
	std::reverse(bits.begin(), bits.end());
	return bits;
}

// ============================================================================
// Large non-negative integer arithmetic (decimal strings)
// ============================================================================

// Adds two decimal strings. Blank strings count as zero, leading zeros are
// ignored, and the result is canonical ("0", never empty or padded).
inline std::string large_addition(const std::string& a, const std::string& b) {
	std::size_t i = a.size();
	std::size_t j = b.size();
	int carry = 0;
	std::string result;
	result.reserve(std::max(a.size(), b.size()) + 1);
	while (i > 0 || j > 0 || carry != 0) {
		int sum = carry;
		if (i > 0) {
			char ch = a[--i];
			if (ch >= '0' && ch <= '9') {
				sum += ch - '0';
			}
		}
		if (j > 0) {
			char ch = b[--j];
			if (ch >= '0' && ch <= '9') {
				sum += ch - '0';
			}
		}
		result.push_back(static_cast<char>('0' + sum % 10));
		carry = sum / 10;
	}
	while (result.size() > 1 && result.back() == '0') {
		result.pop_back();
	}
	if (result.empty()) {
		return "0";
	}
	std::reverse(result.begin(), result.end());
	return result;
}

// Multiplies two decimal strings using schoolbook multiplication on digit
// arrays. Blank strings count as zero, leading zeros are ignored, and the
// result is canonical ("0", never empty or padded).
inline std::string large_multiplication(const std::string& a, const std::string& b) {
	std::string x;
	std::string y;
	for (char ch : a) {
		if (ch >= '0' && ch <= '9') x.push_back(ch);
	}
	for (char ch : b) {
		if (ch >= '0' && ch <= '9') y.push_back(ch);
	}
	auto strip_leading_zeros = [](std::string& value) {
		std::size_t first = value.find_first_not_of('0');
		value = (first == std::string::npos) ? std::string() : value.substr(first);
	};
	strip_leading_zeros(x);
	strip_leading_zeros(y);
	if (x.empty() || y.empty()) {
		return "0";
	}
	std::vector<long long> digits(x.size() + y.size(), 0);
	for (std::size_t i = x.size(); i-- > 0;) {
		for (std::size_t j = y.size(); j-- > 0;) {
			digits[i + j + 1] += static_cast<long long>(x[i] - '0') * (y[j] - '0');
		}
	}
	for (std::size_t k = digits.size(); k-- > 1;) {
		digits[k - 1] += digits[k] / 10;
		digits[k] %= 10;
	}
	std::size_t first = 0;
	while (first + 1 < digits.size() && digits[first] == 0) {
		++first;
	}
	std::string result;
	result.reserve(digits.size() - first);
	for (std::size_t k = first; k < digits.size(); ++k) {
		result.push_back(static_cast<char>('0' + digits[k]));
	}
	return result;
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
