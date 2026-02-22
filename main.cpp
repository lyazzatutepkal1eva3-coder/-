#include <iostream>
#include <vector>
#include <chrono>
using namespace std;
using namespace chrono;

// Массивті экранға шығару
void printArray(vector<int> arr) {
    for (int x : arr)
        cout << x << " ";
    cout << endl;
}

// Bubble Sort (step-by-step)
void bubbleSort(vector<int> arr) {
    auto start = high_resolution_clock::now();

    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            cout << "Салыстыру: " << arr[j] << " және " << arr[j+1] << endl;
            if (arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]);
                cout << "Ауыстырылды: ";
                printArray(arr);
            }
        }
    }

    auto end = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(end - start);

    cout << "Соңғы нәтиже: ";
    printArray(arr);
    cout << "Уақыты: " << duration.count() << " микросекунд\n";
}

// Linear Search
void linearSearch(vector<int> arr, int key) {
    auto start = high_resolution_clock::now();

    for (int i = 0; i < arr.size(); i++) {
        cout << "Қадам " << i+1 << ": " << arr[i] << endl;
        if (arr[i] == key) {
            cout << "Табылды! Индексі: " << i << endl;
            break;
        }
    }

    auto end = high_resolution_clock::now();
    cout << "Уақыты: "
         << duration_cast<microseconds>(end - start).count()
         << " микросекунд\n";
}

// Fibonacci
void fibonacci(int n) {
    auto start = high_resolution_clock::now();

    int a = 0, b = 1;
    cout << "Fibonacci: ";
    for (int i = 0; i < n; i++) {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }

    auto end = high_resolution_clock::now();
    cout << "\nУақыты: "
         << duration_cast<microseconds>(end - start).count()
         << " микросекунд\n";
}

int main() {
    int choice;

    cout << "1 - Bubble Sort\n";
    cout << "2 - Linear Search\n";
    cout << "3 - Fibonacci\n";
    cout << "Таңдауыңыз: ";
    cin >> choice;

    int n;
    vector<int> arr;

    if (choice == 1 || choice == 2) {
        cout << "Массив өлшемі: ";
        cin >> n;
        arr.resize(n);

        cout << "Массив элементтері:\n";
        for (int i = 0; i < n; i++)
            cin >> arr[i];
    }

    switch (choice) {
        case 1:
            bubbleSort(arr);
            break;
        case 2: {
            int key;
            cout << "Ізделетін сан: ";
            cin >> key;
            linearSearch(arr, key);
            break;
        }
        case 3:
            cout << "n мәні: ";
            cin >> n;
            fibonacci(n);
            break;
        default:
            cout << "Қате таңдау!";
    }

    return 0;
}
