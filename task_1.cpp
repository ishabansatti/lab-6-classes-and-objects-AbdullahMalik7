#include <iostream>
using namespace std;

class Circle {
private:
    double radius;

public:
    void setRadius(double r);  
    double area();              
    double circumference();     
};



void Circle::setRadius(double r) {
    radius = r;
}

double Circle::area() {
    return 3.14159 * radius * radius;
}

double Circle::circumference() {
    return 2 * 3.14159 * radius;
}

int main() {
    Circle c;

    c.setRadius(5);  
    cout << "Area: " << c.area() << endl;
    cout << "Circumference: " << c.circumference() << endl;

    return 0;
}