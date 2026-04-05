#include <iostream>
using namespace std;

class Temperature {
private:
    double celsius;

public:
    Temperature(double temp = 0) {
        if (temp < -273.15)
            celsius = -273.15;
        else
            celsius = temp;
    }

    void setCelsius(double temp) {
        if (temp >= -273.15)
            celsius = temp;
        else
            cout << "Invalid temperature!" << endl;
    }

    double getCelsius() const {
        return celsius;
    }

    double getFahrenheit() const {
        return (celsius * 9/5) + 32;
    }

    double getKelvin() const {
        return celsius + 273.15;
    }
};

int main() {
    Temperature t;

    t.setCelsius(-300); 
    t.setCelsius(25);   

    cout << "Celsius: " << t.getCelsius() << endl;
    cout << "Fahrenheit: " << t.getFahrenheit() << endl;
    cout << "Kelvin: " << t.getKelvin() << endl;

    return 0;
}