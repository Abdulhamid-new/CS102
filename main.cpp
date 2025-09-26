#include <cmath>
#include <iostream>
#include <unistd.h>
#include <cstdlib>
#include <ctime>
using namespace std;

//Problem 11
/*int main() {
    int number, npositive, nnegative, total, sum = 0;
    float average;
    total = 0;
    npositive = 0;
    nnegative = 0;
    cout << "Enter an integer, input ends if it is 0: ";
    while (number != 0) {
        cin >> number;
        total++;
        sum += number;
        if (number < 0) {
            nnegative++;
        }
        else {
            npositive++;
        }
    }
    average = sum/total;
    cout << "The number of positives is " << npositive << endl;
    cout << "The number of negatives is " << nnegative << endl;
    cout << "The total is " << total << endl;
    cout << "The avarage is " << average << endl;
}*/
//Problem 12
/*int main() {
    int size;
    cin >> size;
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << "*";
        }
    }
    return 0;
}*/
//Problem 13
/*int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
    }

    return 0;
}*/
//problem 14
/*int main() {
    int n;
    cin >> n;
    if (n==0)
        cout << "The depth is 0" << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }
    }
    return 0;
}*/
//problem 15
/*int main() {
    int n;
    cin >> n;
    double sum = 0.0;
    for (int i = 1; i <= n; i++) {
        cout << "1/" << i;
        if (i != n) cout << " + ";
        sum += 1.0 / i;
    }
    cout << endl;
    cout << "The sum is " << sum << endl;
    return 0;
}*/
//problem 16
/*int main() {
    double rent = 1000.0;
    double rate = 0.03;
    double total = 0.0;

    for (int year = 1; year <= 5; year++) {
        double yearlyRent = rent * pow(1 + rate, year);
        double totalYear = yearlyRent * 12;
        total += totalYear;
        cout << "For year number " << year << " rent is " << yearlyRent << endl;
        cout << "The total for year " << year << " is " << totalYear << endl;
    }
    cout << "For all 5 years total rent is " << total << endl;
    return 0;
}*/
//problem 17
/*int main() {
    int number, sum = 0;
    cin >> number;
    number = abs(number);
    while (number > 0) {
        sum += number % 10;
        number /= 10;
    }
    cout << "Sum of digits is: " << sum << endl;
    return 0;
}*/
//problem 18
/*int main() {
    string binary;
    cin >> binary;
    int decimal = 0;
    for ( char bit : binary) {
        decimal = decimal * 2 + (bit - '0');
    }
    cout << "The decimal number is " << decimal << endl;
    return 0;
}*/
//problem 19
/*int main() {
    int n;
    cin >> n;
    for (int i = 2; i <= n; i++) {
        while (n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }
    cout << endl;
    return 0;
}*/
//problem 20
//problem 21
/*int main() {
    int seconds;
    cout << "Enter the number of seconds: ";
    cin >> seconds;
    while (seconds > 0) {
        seconds--;
        cout << seconds << (seconds == 1 ? " second remaining" : " seconds remaining") << endl;
        sleep(1);
    }
    cout << "Stopped" << endl;
    return 0;
}*/
//problem 22
/*int main() {
    cout << "Miles\tKilometers\n";
    for (int miles = 1; miles <= 10; miles++) {
        double kilometers = miles * 1.609;
        cout << miles << "\t" << kilometers << endl;
    }
    return 0;
}*/
//Problem 23
/*int main() {
    int n = 0;
    long long power = 1;
    while (power * 2 < 30000) {
        power *= 2;
        n++;
    }
    cout << "The largest n such that 2^n < 30000 is: " << n << endl;
    return 0;
}*/
//problem 24
/*int main() {
    srand(time(0));
    int even = 0;
    int odd = 0;
    int total = 100000;
    for (int i = 0; i < total; i++) {
        int num = rand();
        if (num % 2 == 0)
            even++;
        else
            odd++;
    }
    cout << "Total even numbers: " << even << endl;
    cout << "Total odd numbers: " << odd << endl;
    return 0;
}*/