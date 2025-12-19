#include <iostream>
using namespace std;

class IsPalindrome
{
    int num, temp, rev = 0, rem;

public:
    IsPalindrome(int n)
    {
        num = n;
        temp = num;
    }

    int checkPalindrome()
    {
        while (temp != 0)
        {
            rem = temp % 10;
            rev = rev * 10 + rem;
            temp /= 10;
        }
        return (num == rev) ? 1 : 0;
    }
};

int main()
{
    int number;
    cout << "Enter a number: ";
    cin >> number;

    IsPalindrome palindromeChecker(number);
    if (palindromeChecker.checkPalindrome())
    {
        cout << number << " is a palindrome." << endl;
    }
    else
    {
        cout << number << " is not a palindrome." << endl;
    }

    return 0;
}
