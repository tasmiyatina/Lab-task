
#include <iostream>
using namespace std;

class Vehicle {
public:
    void vehicleInfo() {
        cout << "This is a vehicle." << endl;
    }
};

class Fare {
public:
    void fareInfo() {
        cout << "Transportation Fare: 500 Tk" << endl;
    }
};

class Car : public Vehicle {
public:
    void carInfo() {
        cout << "This is a Car." << endl;
    }
};

class Bus : public Vehicle, public Fare {
public:
    void busInfo() {
        cout << "This is a Bus." << endl;
    }
};

int main() {
    Car c1;
    Bus b1;

    c1.vehicleInfo();
    c1.carInfo();

    cout << endl;

    b1.vehicleInfo();
    b1.fareInfo();
    b1.busInfo();

    return 0;
}
