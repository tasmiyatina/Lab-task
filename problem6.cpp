
#include <iostream>
using namespace std;

class LandVehicle {
public:
    void landInfo() {
        cout << "This vehicle can travel on land." << endl;
    }
};

class WaterVehicle {
public:
    void waterInfo() {
        cout << "This vehicle can travel on water." << endl;
    }
};

class AmphibiousVehicle : public LandVehicle, public WaterVehicle {
public:
    void displayVehicleType() {
        cout << "Vehicle Type: Amphibious Vehicle" << endl;
    }
};

int main() {
    AmphibiousVehicle v1;

    v1.landInfo();
    v1.waterInfo();
    v1.displayVehicleType();

    return 0;
}
