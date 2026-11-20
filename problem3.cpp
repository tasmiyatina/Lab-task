#include <iostream>
using namespace std;

class Shape {
protected:
    double dimension;

public:
    virtual void calculateArea() = 0;
};

class Square : public Shape {
public:
    void calculateArea() {
        cout << "Square Area: " << dimension * dimension << endl;
    }

    void setDimension(double d) {
        dimension = d;
    }
};

class Circle : public Shape {
public:
    void calculateArea() {
        cout << "Circle Area: " << 3.1416 * dimension * dimension << endl;
    }

    void setDimension(double d) {
        dimension = d;
    }
};

int main() {
    Square s;
    Circle c;

    double side, radius;

    cout << "Enter square side: ";
    cin >> side;

    cout << "Enter circle radius: ";
    cin >> radius;

    s.setDimension(side);
    c.setDimension(radius);

    s.calculateArea();
    c.calculateArea();

    return 0;
}
