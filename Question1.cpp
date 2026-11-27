#include <iostream>
using namespace std;

class BMI{
private:
    float weight, height, bmi;
    string status;

public:

    void getInput(){
        cout << "Enter Weight (kg): ";
        cin >> weight;

        cout << "Enter Height (meters): ";
        cin >> height;

        while (weight <= 0 || height <= 0){
            cout << "\nWeight and Height must be positive!\n";

            cout << "Enter Weight (kg): ";
            cin >> weight;

            cout << "Enter Height (meters): ";
            cin >> height;
        }
    }

    void calculateBMI(){
        bmi = weight / (height * height);
    }

    void findStatus(){
        if (bmi < 18.5){
            status = "Underweight";
        }
        else if (bmi < 25){
            status = "Normal";
        }
        else if (bmi < 30){
            status = "Overweight";
        }
        else{
            status = "Obese";
        }
    }

    void printStatus(){
        cout << "\nBMI: " << bmi << endl;
        cout << "Weight Category: " << status << endl;
    }
};

int main(void){
    BMI member;

    member.getInput();
    member.calculateBMI();
    member.findStatus();
    member.printStatus();

    return 0;
}