// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 2

// Q7: Student result register (array of structures)
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Student {
    int roll;
    string name;
    double cgpa;
};

void inputStudent(Student &s) {
    cout << "Roll number: ";
    cin >> s.roll;
    cin.ignore(1000, '\n');
    cout << "Name: ";
    getline(cin, s.name);
    do {
        cout << "CGPA (0.0 to 4.0): ";
        cin >> s.cgpa;
        if (s.cgpa < 0.0 || s.cgpa > 4.0) {
            cout << "Invalid CGPA. Enter a value from 0.0 to 4.0." << endl;
        }
    } while (s.cgpa < 0.0 || s.cgpa > 4.0);
}

void printStudent(const Student &s) {
    cout << left << setw(8) << s.roll << setw(16) << s.name
         << fixed << setprecision(2) << s.cgpa << endl;
}

int findTopper(const Student s[], int n) {
    int topper = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].cgpa > s[topper].cgpa) topper = i;
    }
    return topper;
}

int findByRoll(const Student s[], int n, int roll) {
    for (int i = 0; i < n; i++) {
        if (s[i].roll == roll) return i;
    }
    return -1;
}

int countProbation(const Student s[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (s[i].cgpa < 2.0) count++;
    }
    return count;
}

int main() {
    Student list[5];
    for (int i = 0; i < 5; i++) {
        cout << "Student " << (i + 1) << ":" << endl;
        inputStudent(list[i]);
    }

    cout << left << setw(8) << "Roll" << setw(16) << "Name" << "CGPA" << endl;
    for (int i = 0; i < 5; i++) printStudent(list[i]);

    int topperIndex = findTopper(list, 5);
    cout << "Topper: " << list[topperIndex].name << endl;
    Student *p = &list[topperIndex];
    cout << "Topper (through pointer): " << p->name << endl;

    int roll = 0;
    cout << "Enter roll number to search: ";
    cin >> roll;
    int index = findByRoll(list, 5, roll);
    if (index == -1) {
        cout << "Student not found" << endl;
    } else {
        cout << "Found: " << list[index].name << endl;
    }

    cout << "Students on probation: " << countProbation(list, 5) << endl;
    return 0;
}
