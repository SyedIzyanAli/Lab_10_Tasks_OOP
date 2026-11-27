#include <iostream>
using namespace std;

class Car{
private:
    string registrationNumber;
    string model;
    float rentalPrice;

public:

    void getDetails(){
        cout << "Enter Registration Number: ";
        cin >> registrationNumber;

        cout << "Enter Car Model: ";
        cin >> model;

        cout << "Enter Rental Price Per Day: ";
        cin >> rentalPrice;
    }

    float calculateCharges(int days){
        return rentalPrice * days;
    }

    void displayDetails(int days){
        cout << "\nCar Details\n";
        cout << "Registration Number: " << registrationNumber << endl;
        cout << "Model: " << model << endl;
        cout << "Rental Price Per Day: " << rentalPrice << endl;
        cout << "Rental Days: " << days << endl;
        cout << "Total Rental Charges: " << calculateCharges(days) << endl;
    }
};

int main(){
    Car vehicle;

    int days;

    vehicle.getDetails();

    cout << "Enter Number of Rental Days: ";
    cin >> days;

    vehicle.displayDetails(days);

    return 0;
}