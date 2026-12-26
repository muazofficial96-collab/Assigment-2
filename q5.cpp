// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 2

// Q5: Smart meter pointer trace (pointers)
#include <iostream>
#include <cassert>
using namespace std;

void swapValues(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void doubleAll(int *arr, int n) {
    int *p = arr;
    for (int i = 0; i < n; i++) {
        *p = *p * 2;
        p++;
    }
}

int main() {
    int readings[5] = {10, 20, 30, 40, 50};
    int *p = readings;
    cout << *(p + 1) << " ";
    cout << *p++ << " ";
    cout << *++p << " ";
    cout << *--p << " ";
    int *start = &readings[1];
    int *end = &readings[4];
    cout << end - start << endl;

    int x = 15;
    int *q = &x;
    *q = *q + 1;
    cout << x << endl;

    int a = 5;
    int b = 9;
    swapValues(&a, &b);
    assert(a == 9 && b == 5);
    cout << "After swap: a = " << a << ", b = " << b << endl;

    doubleAll(readings, 5);
    assert(readings[0] == 20 && readings[1] == 40 && readings[2] == 60 &&
           readings[3] == 80 && readings[4] == 100);
    cout << "Doubled readings:";
    for (int i = 0; i < 5; i++) cout << " " << readings[i];
    cout << endl;
    return 0;
}
