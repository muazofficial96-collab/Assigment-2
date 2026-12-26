// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 2

// Q1: Exam marks analyser (one-dimensional array)
#include <iostream>
#include <iomanip>
using namespace std;

double average(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += arr[i];
    return static_cast<double>(sum) / n;
}

int findMax(const int arr[], int n) {
    int highest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > highest) highest = arr[i];
    }
    return highest;
}

int countAbove(const int arr[], int n, double limit) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] > limit) count++;
    }
    return count;
}

int indexOf(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

int main() {
    int marks[8];
    int n = sizeof(marks) / sizeof(marks[0]);

    for (int i = 0; i < n; i++) {
        do {
            cout << "Enter mark " << (i + 1) << " (0 to 100): ";
            cin >> marks[i];
            if (marks[i] < 0 || marks[i] > 100) {
                cout << "Invalid mark. Enter a value from 0 to 100." << endl;
            }
        } while (marks[i] < 0 || marks[i] > 100);
    }

    double avg = average(marks, n);
    cout << "Average: " << fixed << setprecision(2) << avg << endl;
    cout << "Highest mark: " << findMax(marks, n) << endl;
    cout << "Students above average: " << countAbove(marks, n, avg) << endl;

    int target = 0;
    cout << "Enter a mark to search: ";
    cin >> target;
    cout << "Index of " << target << ": " << indexOf(marks, n, target) << endl;

    cout << "Index  Value  Address" << endl;
    for (int i = 0; i < n; i++) {
        cout << i << "      " << marks[i] << "     " << &marks[i] << endl;
    }
    return 0;
}
