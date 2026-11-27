#include <iostream>
using namespace std;

struct EmployeeInfo{
    int employeeID = 0;
    string name = "";
    string department = "";
};

class Employee{
private:
    float salary = 0;

public:
    EmployeeInfo info;

    void getDetails(){
        cout << "Enter Employee ID: ";
        cin >> info.employeeID;

        cout << "Enter Employee Name: ";
        cin >> info.name;

        cout << "Enter Department: ";
        cin >> info.department;

        cout << "Enter Salary: ";
        cin >> salary;
    }

    void displayDetails(){
        cout << "\nEmployee Information\n";

        cout << "Employee ID: " << info.employeeID << endl;
        cout << "Name: " << info.name << endl;
        cout << "Department: " << info.department << endl;
        cout << "Salary: " << salary << endl;
    }
};

int main(){
    Employee emp;

    emp.getDetails();

    cout << "\nPublic Information:\n";

    cout << "Name: " << emp.info.name << endl;
    cout << "Department: " << emp.info.department << endl;

    emp.displayDetails();

    return 0;
}