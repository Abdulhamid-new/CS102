#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

//Problem 1
/*double product(double a, double b) {
    return a*b;
}

int main() {
    double x, y;
    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Product: " << product(x, y) << endl;
    return 0;
}*/
//Problem 2
/*double linearAcceleration(double v1, double v2, double t) {
    return (v2-v1)/t;
}

int main() {
    double v1, v2, t;
    cout << "Enter v1 v2 t: ";
    cin >> v1 >> v2 >> t;
    cout << "Acceleration: " << linearAcceleration(v1, v2, t) << endl;
    return 0;
}*/
//Problem 3
/*void fun(double radius) {
    const double PI = acos(-1.0);
    double circumference = 2*PI*radius;
    double area = PI*radius*radius;
    cout << "Circumference: " << circumference << endl;
    cout << "Area: " << area << endl;
}

int main() {
    double r;
    cout << "Enter radius: ";
    cin >> r;
    fun(r);
    return 0;
}*/
//Problem 4
/*void fun(double a, double b) {
    cout << "Rectangle perimeter: " << 2 * (a+b) << endl;
    cout << "Rectangle area: " << (a*b) << endl;
}

int main() {
    double a,b;
    cin >> a >> b;
    fun(a,b);
    return 0;
}*/
//Problem 5
/*void swap(int x, int y) {
    if (x==y) return;
    x=x+y;
    y=x-y;
    x=x-y;
}

int main() {
    int a,b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    swap(a,b);
    cout << a << " " << b << endl;
    return 0;
}*/
//Problem 6
/*double Factorial(int n=1) {
    if (n<0) return 0;
    double res = 1;
    for (int i=2; i<=n; ++i) res*=i;
    return res;
}

int main() {
    cout << "Enter number: ";
    string line;
    getline(cin, line);
    if (line.empty()) {
        cout << Factorial() << endl;
    } else {
        int n=stoi(line);
        cout << Factorial(n) << endl;
    }
    return 0;
}*/
//Problem 7
/*int gcd(int num1, int num2) {
    num1=abs(num1);
    num2=abs(num2);
    while (num2!=0) {
        int t=num1 % num2;
        num1=num2;
        num2=t;
    }
    return num1;
}

int main() {
    int a,b;
    cout << "Enter two integers: ";
    cin >> a >> b;
    cout << gcd(a,b) << endl;
    return 0;
}*/
//Problem 8
/*double maximum(double a, double b, double c) {
    double m=a;
    if (b>m) m=b;
    if (c>m) m=c;
    return m;
}

double minimum(double a, double b, double c) {
    double m=a;
    if (b<m) m=b;
    if (c<m) m=c;
    return m;
}

int main() {
    double a,b,c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    cout << "Maximum: " << maximum(a,b,c) << endl;
    cout << "Minimum: " << minimum(a,b,c) << endl;
    return 0;
}*/
//Problem 9
/*double sum(double a, double b){
    return a+b;
}
double subtract_(double a, double b){
    return a-b;
}
double product(double a, double b){
    return a*b;
}
double division(double a, double b){
    return a/b;
}

int main() {
    double a,b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Sum: " << sum(a,b) << endl;
    cout << "Subtract: " << subtract_(a,b) << endl;
    cout << "Product: " << product(a,b) << endl;
    cout << "Division: " << division(a,b) << endl;
    return 0;
}*/
//Problem 10
/*int getTriangularNumber(int n) {
    return n*(n+1)/2;
}

int main() {
    const int total =75;
    const int perline =5;
    for (int i=1; i<= total; ++i) {
        cout << getTriangularNumber(i);
        if (i%perline==0) cout << '\n';
        else cout << '\t';
    }
    if (total%perline != 0);
    return 0;
}*/
//Problem 11
/*void displayEven(int number) {
    string s=to_string(abs(number));
    bool any = false;
    for (char ch : s) {
        int d=ch-'0';
        if (d%2 == 0) {
            cout << d << ' ';
            any = true;
        }
    }
    if (!any) cout << "No even digits";
    cout << endl;
}

int main() {
    int n;
    cout << "Enter integer: ";
    cin >> n;
    cout << "Even digits: ";
    displayEven(n);
    return 0;
}*/
//Problem 12
/*int cubeOfDigits(int number) {
    number=abs(number);
    int sum = 0;
    while (number>0) {
        int d=number%10;
        sum+=d*d*d;
        number/=10;
    }
    return sum;
}

void isArmstrong(int sum, int number) {
    if (sum == number) cout << number << " is an Armstrong integer.\n";
    else cout << number << " is not an Armstrong integer.\n";
}

int main() {
    int n;
    cout << "Enter integer: ";
    cin >> n;
    int s = cubeOfDigits(n);
    isArmstrong(s, n);
    return 0;
}*/
//Problem 13
/*bool isLeapYear(int year) {
    if (year%400 == 0)
        return true;
    if (year % 100 == 0)
        return false;
    return year % 4 == 0;
}

int numberOfDaysInFebruary(int year) {
    return isLeapYear(year) ? 29 : 28;
}

int main() {
    cout << "Year\tDays in February\n";
    for (int y=1985; y<=1993; ++y) {
        cout << y << '\t' << numberOfDaysInFebruary(y) << '\n';
    }
    return 0;
}*/
//Problem 14
/*double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    int months=years * 12;
    return investmentAmount*pow(1+monthlyInterestRate, months);
}

int main() {
    double amount, annualRatePercent;
    cout << "Enter investment amount (e.g., 1000): ";
    cin >> amount;
    cout << "Enter annual interest rate in percent (e.g., 9): ";
    cin >> annualRatePercent;
    double monthlyRate = annualRatePercent/100.0/12.0;
    cout << fixed << setprecision(2);
    cout << "Year\tFuture Value\n";
    for (int year=1; year<=30; ++year) {
        cout << year << '\t' << futureInvestmentValue(amount, monthlyRate, year) << '\n';
    }
    return 0;
}*/
//Problem 15
/*void printASCII(char ch1, char ch2, int numberPerLine) {
    if (ch1 > ch2) swap(ch1, ch2);
    int count = 0;
    for (char c= ch1; c <= ch2; ++c) {
        cout << setw(3) << int(c) << ' ';
        ++count;
        if (count % numberPerLine == 0) cout << '\n';
    }
    if (count % numberPerLine != 0) cout << '\n';
}

int main() {
    printASCII('a', 'm', 6);
    return 0;
}*/