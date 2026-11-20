
#include <iostream>
using namespace std;

class Vehicle {
public:
    void displayVehicleInfo() {
        cout << "This is a vehicle." << endl;
    }
};

class Car : public Vehicle {
public:
    string brand = "Toyota";
    int doors = 4;

    void carInfo() {
        cout << "Car Brand: " << brand << endl;
        cout << "Number of Doors: " << doors << endl;
    }
};

class Bus : public Vehicle {
public:
    int routeNumber = 10;
    int passengerCapacity = 50;

    void busInfo() {
        cout << "Bus Route Number: " << routeNumber << endl;
        cout << "Passenger Capacity: " << passengerCapacity << endl;
    }
};

int main() {
    Car c1;
    Bus b1;

    c1.displayVehicleInfo();
    c1.carInfo();

    cout << endl;

    b1.displayVehicleInfo();
    b1.busInfo();

    return 0;
}
