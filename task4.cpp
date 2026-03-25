//Haris Jawaid 25K-3005 BCS-2C

#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void startEngine() {
        cout << "Vehicle Engine Started" << endl;
    }
};

class Car : public Vehicle {
public:
    void startEngine() {
        cout << "Car Engine Started" << endl;
    }
};

class Bike : public Vehicle {
public:
    void startEngine() {
        cout << "Bike Engine Started" << endl;
    }
};

class Truck : public Vehicle {
public:
    void startEngine() {
        cout << "Truck Engine Started" << endl;
    }
};

int main() {
    Vehicle* v;
    Car c;
    Bike b;
    Truck t;

    v = &c;
    v->startEngine();

    v = &b;
    v->startEngine();

    v = &t;
    v->startEngine();

    return 0;
}
