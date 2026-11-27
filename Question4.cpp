#include <iostream>
using namespace std;

class Employee{
private:
    int employeeID;
    float basicSalary;
    float bonus;

public:

    string name;

    void getDetails(){
    cout << "Enter Employee ID: ";
    cin >> employeeID;

    cout << "Enter Employee Name: ";
    cin >> name;

    cout << "Enter Basic Salary: ";
    cin >> basicSalary;

    cout << "Enter Bonus: ";
    cin >> bonus;
}

    float calculateSalary(){
        return basicSalary + bonus;
    }

    void displayDetails(){
        cout << "\nEmployee Details\n";

        cout << "Employee ID: " << employeeID << endl;
        cout << "Employee Name: " << name << endl;

        cout << "Basic Salary: " << basicSalary << endl;
        cout << "Bonus: " << bonus << endl;

        cout << "Final Salary: " << calculateSalary() << endl;
    }
};

int main(){
    Employee emp;

    emp.getDetails();

    emp.displayDetails();

    return 0;
}