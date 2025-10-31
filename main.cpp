#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

//Problem 6
/*int main() {
    int freq[26]={0};
    char ch;

    cout << "Enter characters(enter 0 to stop): ";

    while (true) {
        cin >> ch;
        if (ch == '0') {
            break;
        }

        if (ch >= 'a' && ch <= 'z') {
            freq[ch-'a']++;
        }
    }
    cout << "\nFrequency of lowercase letters:\n ";
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << char(i+'a') << ": " << freq[i] << endl;
        }
    }
    return 0;
}*/
//Problem 7
/*void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter "<<n<<" integers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    bubbleSort(arr, n);
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}*/
//Problem 8
/*int main() {
    srand(time(0));
    int counts[6]={0};
    for(int i=0;i<10000;i++) {
        int roll = rand()%6+1;
        counts[roll-1]++;
    }
    cout<<"Die rolling results:\n";
    for(int i=0;i<6;i++) {
        cout<<"Number "<<(i+1)<<" occurrences: "<<counts[i]<<endl;
    }
    return 0;
}*/
//Problem 9
/*void reverseArray(int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter "<< n <<" elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    reverseArray(arr, 0, n - 1);
    printArray(arr, n);
}*/
//Problem 10
/*bool isSorted(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i - 1]) {
            return false;
        }
    }
}
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[n];
    cout << "Enter "<<n<<" elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    if (isSorted(arr, n)) {
        cout << "Sorted" << endl;
    }
    else {
        cout << "Not Sorted" << endl;

    }
    return 0;
}*/