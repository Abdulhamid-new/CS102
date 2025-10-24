#include <iostream>
#include <cmath>
using namespace std;

//Problem 1
/*int power(int base, int exp) {
    if (exp == 0) return 1;
    else return base * power(base, exp - 1);
}

int main() {
    int base, exp;
    cin >> base >> exp;
    cout << power(base, exp) << endl;
}*/
//Problem 2
/*int reverse(int number, int reversed = 0) {
    if (number == 0) return reversed;
    return reverse(number/10, reversed*10+number%10);
}

int main() {
    int number;
    cin >> number;
    cout << reverse(number);
}*/
//Problem 3
/*int reverse(int number, int reversed = 0) {
    if (number == 0) return reversed;
    return reverse(number/10, reversed*10+number%10);
}

bool isPalindrome(int number) {
    return number == reverse(number);
}

int main() {
    int number;
    cin >> number;
    if (isPalindrome(number)) cout << "true" << endl;
    else cout << "false" << endl;
}*/
//Problem 4
/*bool isPrime(int n, int i = 2) {
    if (n <= 2) return n==2;
    else if (n % i == 0) return false;
    else if (i*i > n) return true;
    return isPrime(n, i+1);
}

int main() {
    int n;
    cin >> n;
    if (isPrime(n)) {
        cout << "true" << endl;
    }
    else {
        cout << "false" << endl;
    }
    return 0;
}*/
//Problem 5
/*int countEven(int number) {
    if (number == 0) return 0;
    int last = number % 10;
    if (last % 2 == 0) return 1 + countEven(number / 10);
    else return 0 + countEven(number/10);
}

int main() {
    int number;
    cin >> number;
    cout << countEven(number) << endl;
}*/
//Problem 6
/*int product(int n) {
    if (n == 0) return 1;
    return (n%10)*product(n/10);
}

int main() {
    int n;
    cin >> n;
    cout << product(n) << endl;
}*/
//Problem 7
/*bool isPowerOfTwo(int n) {
    if (n == 1) return true;
    if (n == 0 || n%2 != 0) return false;
    return isPowerOfTwo(n/2);
}

int main() {
    int n;
    cin >> n;
    if (isPowerOfTwo(n)) cout << "true" << endl;
    else cout << "false" << endl;
}*/
//Problem 8
/*bool isIncreasing(int n) {
    if (n < 10) return true;
    int last = n % 10;
    int next = (n / 10) % 10;
    if (last <= next) return false;
    return isIncreasing(n/10);
}

int main() {
    int n;
    cin >> n;
    if (isIncreasing(n)) cout << "true" << endl;
    else cout << "false" << endl;
}*/
//Problem 9
/*int countZeros(int n) {
    if (n == 0) return 0;
    if (n%10 == 0) return 1+countZeros(n/10);
    else return countZeros(n/10);
}

int main() {
    int n;
    cin >> n;
    cout << countZeros(n) << endl;
}*/
//Problem 10
/*int power(int base, int exp) {
    if (exp == 0) return 1;
    if (exp%2 == 0) return power(base, exp/2)*power(base, exp/2);
    return base*power(base, exp-1);
}

int main() {
    int base, exp;
    cin >> base >> exp;
    cout << power(base, exp) << endl;
}*/