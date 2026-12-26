// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 2

// Q3: Shop sales table (two-dimensional array)
#include <iostream>
#include <iomanip>
using namespace std;

void printTable(const int t[][4], int rows) {
    cout << left << setw(12) << "Shop"
         << setw(8) << "Week 1" << setw(8) << "Week 2"
         << setw(8) << "Week 3" << setw(8) << "Week 4"
         << "Shop total" << endl;
    for (int i = 0; i < rows; i++) {
        cout << left << setw(12) << (i + 1);
        int total = 0;
        for (int j = 0; j < 4; j++) {
            cout << setw(8) << t[i][j];
            total += t[i][j];
        }
        cout << total << endl;
    }
}

int rowTotal(const int t[][4], int row) {
    int total = 0;
    for (int j = 0; j < 4; j++) total += t[row][j];
    return total;
}

int colTotal(const int t[][4], int rows, int col) {
    int total = 0;
    for (int i = 0; i < rows; i++) total += t[i][col];
    return total;
}

int main() {
    int sales[3][4];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            do {
                cout << "Shop " << (i + 1) << ", week " << (j + 1) << " sales: ";
                cin >> sales[i][j];
                if (sales[i][j] < 0) {
                    cout << "Invalid sales. Enter 0 or more." << endl;
                }
            } while (sales[i][j] < 0);
        }
    }

    printTable(sales, 3);

    cout << left << setw(12) << "Week total";
    int grandTotal = 0;
    int bestWeek = 1;
    int bestWeekTotal = -1;
    for (int j = 0; j < 4; j++) {
        int total = colTotal(sales, 3, j);
        cout << setw(8) << total;
        grandTotal += total;
        if (total > bestWeekTotal) {
            bestWeekTotal = total;
            bestWeek = j + 1;
        }
    }
    cout << grandTotal << endl;

    int bestShop = 1;
    int bestShopTotal = -1;
    for (int i = 0; i < 3; i++) {
        int total = rowTotal(sales, i);
        if (total > bestShopTotal) {
            bestShopTotal = total;
            bestShop = i + 1;
        }
    }
    cout << "Grand total: " << grandTotal << endl;
    cout << "Best shop: Shop " << bestShop << " with " << bestShopTotal << endl;
    cout << "Best week: Week " << bestWeek << " with " << bestWeekTotal << endl;

    // Row-major address: base 100, int = 4 bytes, 4 columns
    int address = (2 * 4 + 1) * 4 + 100;
    cout << "Address of sales[2][1] if base is 100: " << address << endl;
    cout << "&sales[2][1] - &sales[0][0] = "
         << (&sales[2][1] - &sales[0][0]) << endl;
    return 0;
}
