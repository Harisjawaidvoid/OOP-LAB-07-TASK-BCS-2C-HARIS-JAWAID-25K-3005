//Haris Jawaid 25K-3005 BCS-2C

#include <iostream>
using namespace std;

class Area {
public:
    int area(int side) {
        return side * side;
    }

    int area(int length, int width) {
        return length * width;
    }

    double area(double radius) {
        return 3.14 * radius * radius;
    }
};

int main() {
    Area a;
    cout << "Square: " << a.area(4) << endl;
    cout << "Rectangle: " << a.area(4, 5) << endl;
    cout << "Circle: " << a.area(2.5) << endl;
    return 0;
}
