//Haris Jawaid 25K-3005 BCS-2C

#include <iostream>
using namespace std;

class Employee {
public:
    virtual void calculateSalary() {
        cout << "Employee Salary" << endl;
    }
};

class Manager : public Employee {
public:
    void calculateSalary() {
        cout << "Manager Salary: 5000" << endl;
    }
};

class Developer : public Employee {
public:
    void calculateSalary() {
        cout << "Developer Salary: 20000" << endl;
    }
};

class Intern : public Employee {
public:
    void calculateSalary() {
        cout << "Intern Salary: 1000" << endl;
    }
};

int main() {
	Employee* emp;
    Manager m;
    Developer d;
    Intern i;
    emp=&m;
    emp->calculateSalary();
    emp=&d;
	emp->calculateSalary();
    emp=&i;
	emp->calculateSalary();
    return 0;
}
