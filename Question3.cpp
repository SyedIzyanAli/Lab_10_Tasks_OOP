#include <iostream>
using namespace std;

class Room{
private:
    float length;
    float width;

public:

    void getDimensions(){

        cout << "Enter Room Length: ";
        cin >> length;

        cout << "Enter Room Width: ";
        cin >> width;
    }

    float calculateArea(){
        return length * width;
    }

    float calculatePerimeter(){
        return 2 * (length + width);
    }

    void displayMeasurements(){
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;

        cout << "Area: " << calculateArea() << endl;
        cout << "Perimeter: " << calculatePerimeter() << endl;
    }
};

int main(){
    Room rooms[3];

    for (int i = 0; i < 3; i++){
        cout << "\nEnter Details for Room " << i + 1 << endl;

        rooms[i].getDimensions();
    }

    cout << "\n===== ROOM MEASUREMENTS =====\n";

    for (int i = 0; i < 3; i++){
        cout << "\nRoom " << i + 1 << endl;

        rooms[i].displayMeasurements();
    }

    return 0;
}