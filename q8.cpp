// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// CS-303 Programming Fundamentals - Assignment 2

// Q8: Clinic appointment manager (structures and vector together)
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <cassert>
using namespace std;

struct Patient {
    int id;
    string name;
    int age;
    double fee;
};

int findPatient(const vector<Patient> &v, int id) {
    for (int i = 0; i < static_cast<int>(v.size()); i++) {
        if (v[i].id == id) return i;
    }
    return -1;
}

double totalFees(const vector<Patient> &v) {
    double total = 0;
    for (const Patient &patient : v) total += patient.fee;
    return total;
}

int main() {
    vector<Patient> test = {{1, "A", 20, 500}, {2, "B", 30, 800}, {3, "C", 40, 300}};
    assert(totalFees(test) == 1600);

    vector<Patient> patients;
    int nextId = 1;
    int choice = 0;

    do {
        cout << "1 Add patient  2 Show all  3 Search by ID  "
                "4 Total fees and oldest  0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            Patient patient;
            patient.id = nextId;
            cin.ignore(1000, '\n');
            cout << "Name: ";
            getline(cin, patient.name);
            do {
                cout << "Age (0 to 120): ";
                cin >> patient.age;
                if (patient.age < 0 || patient.age > 120) {
                    cout << "Invalid age. Enter a value from 0 to 120." << endl;
                }
            } while (patient.age < 0 || patient.age > 120);
            do {
                cout << "Fee: ";
                cin >> patient.fee;
                if (patient.fee < 0) {
                    cout << "Invalid fee. Fee cannot be negative." << endl;
                }
            } while (patient.fee < 0);
            patients.push_back(patient);
            nextId++;
            cout << "Patient added with ID " << patient.id << endl;
        } else if (choice == 2) {
            if (patients.empty()) {
                cout << "No patients registered." << endl;
            } else {
                // nested loop prints a ruled table
                for (int row = 0; row < static_cast<int>(patients.size()) + 1; row++) {
                    for (int i = 0; i < 44; i++) cout << "-";
                    cout << endl;
                    if (row == 0) {
                        cout << left << setw(6) << "ID" << setw(20) << "Name"
                             << setw(8) << "Age" << "Fee" << endl;
                    } else {
                        const Patient &patient = patients[row - 1];
                        cout << left << setw(6) << patient.id
                             << setw(20) << patient.name
                             << setw(8) << patient.age
                             << fixed << setprecision(2) << patient.fee << endl;
                    }
                }
                for (int i = 0; i < 44; i++) cout << "-";
                cout << endl;
            }
        } else if (choice == 3) {
            int id = 0;
            cout << "Enter patient ID: ";
            cin >> id;
            int index = findPatient(patients, id);
            if (index == -1) {
                cout << "Patient not found" << endl;
            } else {
                cout << "Found: " << patients[index].name
                     << ", age " << patients[index].age
                     << ", fee " << fixed << setprecision(2)
                     << patients[index].fee << endl;
            }
        } else if (choice == 4) {
            if (patients.empty()) {
                cout << "No patients registered." << endl;
            } else {
                int oldest = 0;
                for (int i = 1; i < static_cast<int>(patients.size()); i++) {
                    if (patients[i].age > patients[oldest].age) oldest = i;
                }
                cout << "Total fees: " << fixed << setprecision(2)
                     << totalFees(patients) << endl;
                cout << "Oldest patient: " << patients[oldest].name
                     << " (age " << patients[oldest].age << ")" << endl;
            }
        } else if (choice == 0) {
            cout << "Thank you" << endl;
        } else {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 0);

    return 0;
}
