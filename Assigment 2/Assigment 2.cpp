//Name: Muhammad Muaz
//Roll No: 22
//Assignment 2: Banking System

#include <iostream>
using namespace std;

int main()
{
    const int correctPIN = 4321;
    double balance = 10000.0, amount;
    int pin, attempts = 0, choice;
    bool authenticated = false;

    do
    {
        cout << "Enter your PIN: ";
        cin >> pin;

        if (pin == correctPIN)
        {
            authenticated = true;
            cout << "Authentication successful!" << endl;
        }
        else
        {
            attempts++;
            cout << "Incorrect PIN. Attempts left: " << 5 - attempts << endl;
        }
    } while (attempts < 5 && !authenticated);

    if (!authenticated)
    {
        cout << "Too many incorrect attempts. Card Blocked." << endl;
        return 0;
    }

    do
    {
        cout << "\nChoose an option:" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit" << endl;
        cout << "3. Withdraw" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Your current balance is: $" << balance << endl;
        }
        else if (choice == 2)
        {
            cout << "Enter amount to deposit: $";
            cin >> amount;
            balance += amount;
            cout << "Deposit successful. New balance: $" << balance << endl;
        }
        else if (choice == 3)
        {
            cout << "Enter amount to withdraw: $";
            cin >> amount;

            if (amount <= balance)
            {
                balance -= amount;
                cout << "Withdrawal successful. New balance: $" << balance << endl;
            }
            else
            {
                cout << "Insufficient funds. Withdrawal failed." << endl;
            }
        }
        else if (choice == 4)
        {
            cout << "Thank you for using our banking system. Goodbye!" << endl;
        }
        else
        {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}