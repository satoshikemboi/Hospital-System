#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Staff {
protected:
    string name;
    int id;
    double salary;

public:
    Staff(string n, int i, double s) : name(n), id(i), salary(s) {}

    // Polymorphism (Virtual Function)
    virtual void performDuty() {
        cout << "Staff member is performing general duties."<< endl;
    }
    void displayInfo() {
        cout << "ID: " << id << " | Name: " << name << " | Salary: $" << salary << endl;
    }
};

// Inheritance (Doctor inherits from Staff)
class Doctor : public Staff {
private:
    string specialization;

public:
    Doctor(string n, int i, double s, string spec) : Staff(n, i, s), specialization(spec) {}

    void performDuty() override {
        cout << "Doctor" << name << " is diagnosing patients in" << specialization << "." << endl;
    }
};

// Inheritance (Nurse inherits from Staff)
class Nurse : public Staff {
private:
    int wardNumber;
    
public:
    Nurse(string n, int i, double s, int ward) : Staff(n, i, s), wardNumber(ward) {}

    void performDuty() override {
        cout << "Nurse " << name << " is caring for patients in ward " << wardNumber << "." << endl;
    }
};

int main() {
    // Arrays (Storing Patient Names)
    string patients[3] = {"Brian", "Kevin", "Donald"};

    // Creating Objects
    Doctor doc("Dr. Stone", 101, 5000.0, "Cardiology");
    Nurse nur("Emily", 202, 3000.0, 5);

    int choice;
    bool running = true;

    cout << " HOSPITAL MANAGEMENT SYSTEM " << endl;
    while (running) {
        cout << "\n1. Display Staff Information\n2. Perform Duties\n3. View Patients List\n4. Exit\nSelect: ";
        cin >> choice;

        switch (choice) {
            case 1:
                doc.displayInfo();
                nur.displayInfo();
                break;
            case 2:
                doc.performDuty();
                nur.performDuty();
                break;
            case 3:
                cout << "Patients List: " << endl;
                for (int i = 0; i < 3; i++) {
                    cout << "- " << patients[i] << endl;
                }
                break;
            case 4:
                running = false;
                cout << "Exiting the system. Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    }
    return 0;
}
