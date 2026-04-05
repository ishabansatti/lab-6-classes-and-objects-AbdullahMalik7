#include <iostream>
using namespace std;

class Box
{
public:
    double l, w, h;

    Box(double a, double b, double c) : l(a), w(b), h(c) {}

    double volume() { return l * w * h; }

    void display()
    {
        cout <<"Volume is " << l << "x" << w << "x" << h << " = " << volume() << endl;
    }
};

Box largerBox(Box a, Box b) {
    if (a.volume() > b.volume()){
        cout<<"First box is larger"<<endl;
        return a;
    }
        else{
        cout<<"Second box is larger"<<endl;
        return b;
    }
}

int main()
{
    Box b1(2, 3, 4);
    Box b2(3, 3, 3);

    Box result = largerBox(b1, b2);

    result.display();

    return 0;
}