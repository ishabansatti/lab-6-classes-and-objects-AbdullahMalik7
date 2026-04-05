#include <iostream>
using namespace std;

class Rectangle {
public:
    double length;
    double width;
};

void compare(Rectangle a, Rectangle b) {
    double area1 = a.length * a.width;
    double area2 = b.length * b.width;

    if (area1 > area2)
        cout << "First rectangle is larger" << endl;
    else if (area2 > area1)
        cout << "Second rectangle is larger" << endl;
    else
        cout << "Both are equal" << endl;
}

int main() {
    Rectangle r1, r2;
    cout<<"Enter length of the first rectangle: ";
    cin >> r1.length;
    cout<<"Enter width of the first rectangle: ";
    cin >> r1.width;
    cout<<"Enter length of the second rectangle: ";
    cin >> r2.length;
    cout<<"Enter width of the second rectangle: ";
    cin >> r2.width;

    compare(r1, r2);

    return 0;
}