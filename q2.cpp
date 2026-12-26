// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 2

// Q2: Online order tracker (std::vector)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> orders;
    int choice = 0;

    do {
        cout << "1 Add order  2 Remove last  3 Show all  "
                "4 Total and largest  5 Size and capacity  0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            int amount = 0;
            cout << "Order amount: ";
            cin >> amount;
            if (amount <= 0) {
                cout << "Invalid amount: must be greater than 0" << endl;
            } else {
                orders.push_back(amount);
                cout << "Added. Size: " << orders.size()
                     << "   Capacity: " << orders.capacity() << endl;
            }
        } else if (choice == 2) {
            if (orders.empty()) {
                cout << "No orders to remove." << endl;
            } else {
                orders.pop_back();
                cout << "Last order removed. Size: " << orders.size() << endl;
            }
        } else if (choice == 3) {
            if (orders.empty()) {
                cout << "No orders recorded." << endl;
            } else {
                cout << "Orders:";
                for (int amount : orders) cout << " " << amount;
                cout << endl;
            }
        } else if (choice == 4) {
            if (orders.empty()) {
                cout << "No orders recorded." << endl;
            } else {
                int total = 0;
                int largest = orders[0];
                for (int amount : orders) {
                    total += amount;
                    if (amount > largest) largest = amount;
                }
                cout << "Total: " << total << "   Largest order: " << largest << endl;
            }
        } else if (choice == 5) {
            cout << "Size: " << orders.size()
                 << "   Capacity: " << orders.capacity() << endl;
        } else if (choice == 0) {
            cout << "Thank you" << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 0);

    return 0;
}
