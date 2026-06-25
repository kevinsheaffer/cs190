#include <iostream>
using namespace std;

// recursive palindrome
bool isPalindrome(string str, int lower, int upper)
{
	// base case
	if (low >= upper)
		return true;

	// return false if mismatch happens
	if (str[low] != str[upper])
		return false;

	// move to next the pair
	return isPalindrome(str, low + 1, upper - 1);
}

// main
int main()
{
	string str = "XYBYBYX";
	int len = str.length();

	if (isPalindrome(str, 0, len - 1))
		cout << "Palindrome";
	else
		cout << "Not Palindrome";

	return 0;
}