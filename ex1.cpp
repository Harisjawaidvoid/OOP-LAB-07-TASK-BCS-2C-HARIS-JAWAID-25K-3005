//Haris Jawaid 25K-3005 BCS-2C

#include <iostream>
using namespace std;

class Calculator {
public:
    int multiply(int a, int b) {
        return a * b;
    }

    int multiply(int a, int b, int c) {
        return a * b * c;
    }

    float multiply(float a, float b) {
        return a * b;
    }
};

int main() {
    Calculator c;
    cout << c.multiply(2, 3) << endl;
    cout << c.multiply(2, 3, 4) << endl;
    cout << c.multiply(2.5f, 4.0f) << endl;
    return 0;
}
