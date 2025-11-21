#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

//Problem 9
/*int main() {
    int a,b,c;
    cin>>a>>b>>c;
    int* ptrs[3] = {&a,&b,&c};
    for(int i=0;i<3;i++) {
        cout<<*ptrs[i]<<" ";
    }
    return 0;
}*/

//Problem 10
/*int main() {
    int arr[5];
    cout << "Enter 5 integers: ";
    int* ptr = arr;
    for(int i = 0; i < 5; i++) {
        cin >> *(ptr + i);
    }

    for(int* i = ptr; i < ptr + 5; i++) {
        for(int* j = ptr; j < ptr + 4; j++) {
            if(*j > *(j + 1)) {
                int temp = *j;
                *j = *(j + 1);
                *(j + 1) = temp;
            }
        }
    }

    for(int* p = ptr; p < ptr + 5; p++) {
        cout << *p;
    }

    return 0;
}*/

//Problem 11
/*int main() {
    const char* suits[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};

    for(int i = 0; i < 4; i++) {
        cout << suits[i] << " ";
    }

    return 0;
}*/

//Problem 12
/*int main() {
    const char* days[7] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};

    for(int i = 0; i < 7; i++) {
        cout << *(days[i] + 1) << " ";
    }

    return 0;
}*/

//Problem 13
/*int main() {
    srand(time(0));
    const char* suits[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};
    const char* faces[13] = {"Ace", "Two", "Three", "Four", "Five", "Six",
                           "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};
    int deck[4][13] = {0};
    int suit, face;
    suit = rand() % 4;
    face = rand() % 13;
    cout << faces[face] << " of " << suits[suit] << endl;
    suit = rand() % 4;
    face = rand() % 13;
    cout << faces[face] << " of " << suits[suit] << endl;
    return 0;
}*/

//Problem 14
/*int main() {
    srand(time(0));

    const char* suits[] = {"Hearts", "Diamonds", "Clubs", "Spades"};
    const char* faces[] = {"Ace", "Two", "Three", "Four", "Five", "Six",
                          "Seven", "Eight", "Nine", "Ten", "Jack", "Queen", "King"};

    int deck[4][13] = {0};

    for(int card = 1; card <= 52; card++) {
        int suit, face;
        do {
            suit = rand() % 4;
            face = rand() % 13;
        } while(deck[suit][face] != 0);

        deck[suit][face] = card;
    }
    cout << "Shuffled deck: ";
    for(int card = 1; card <= 52; card++) {
        for(int suit = 0; suit < 4; suit++) {
            for(int face = 0; face < 13; face++) {
                if(deck[suit][face] == card) {
                    cout << faces[face] << " of " << suits[suit];
                    if(card < 52) cout << ", ";
                    if(card % 5 == 0) cout << endl;
                }
            }
        }
    }

    return 0;
}*/

//Problem 15
/*void greet() {
    cout << "Hello from greet()" << endl;
}
void bye() {
    cout << "Goodbye from bye()" << endl;
}
int main() {
    void (*fptr)();
    fptr = &greet;
    fptr();
    fptr = &bye;
    fptr();
    return 0;
}*/

//Provlem 16
/*int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    int (*fptr)(int, int);
    int x, y;
    char choice;
    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Enter 'a' for add, 'm' for multiply: ";
    cin >> choice;
    if(choice == 'a') {
        fptr = add;
        cout << fptr(x, y) << endl;
    } else if(choice == 'm') {
        fptr = multiply;
        cout << fptr(x, y) << endl;
    }
    return 0;
}*/

//Problem 17
/*int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

void calculate(int (*op)(int, int), int x, int y) {
    cout << "Result: " << op(x, y) << endl;
}

int main() {
    int x, y, choice;
    cin >> x >> y;
    cout << "Enter 1 for add, 2 for multiply: ";
    cin >> choice;
    if(choice == 1) {
        calculate(add, x, y);
    } else if(choice == 2) {
        calculate(multiply, x, y);
    }
    return 0;
}*/

//Problem 18
/*int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    int (*ops[])(int, int) = {add, multiply};
    int choice, x, y;
    cin >> x >> y;
    cout << "Enter 1 for add, 2 for multiply: ";
    cin >> choice;
    if(choice >= 1 && choice <= 2) {
        cout << "Output: " << ops[choice - 1](x, y) << endl;
        cout << "User selects " << choice << endl;
    } else {
        cout << "Invalid choice!" << endl;
    }
    return 0;
}*/