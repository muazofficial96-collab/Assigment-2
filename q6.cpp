// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 2

// Q6: Rainfall recorder (dynamic memory with new and delete[])
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n = 0;
    do {
        cout << "Enter number of days: ";
        cin >> n;
        if (n <= 0) cout << "Invalid: number of days must be more than 0" << endl;
    } while (n <= 0);

    double *rain = new double[n];
    for (int i = 0; i < n; i++) {
        do {
            cout << "Rainfall day " << (i + 1) << " (mm): ";
            cin >> rain[i];
            if (rain[i] < 0) cout << "Invalid: rainfall cannot be negative" << endl;
        } while (rain[i] < 0);
    }

    double total = 0;
    double highest = rain[0];
    for (int i = 0; i < n; i++) {
        total += rain[i];
        if (rain[i] > highest) highest = rain[i];
    }

    cout << fixed << setprecision(2);
    cout << "Total: " << total << " mm" << endl;
    cout << "Average: " << total / n << " mm" << endl;
    cout << "Highest: " << highest << " mm" << endl;

    delete[] rain;
    rain = nullptr;
    return 0;
}
