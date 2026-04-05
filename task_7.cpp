#include <iostream>
using namespace std;

class Sensor{
    public:
    static int totalSensor;
    int id;
    Sensor():id(totalSensor){
        totalSensor++;
    }
};

int Sensor::totalSensor = 0;

int main(){
    Sensor s1;
    cout<<"Total sensors: "<<Sensor::totalSensor<<endl;
    Sensor s2;
    cout<<"Total sensors: "<<Sensor::totalSensor<<endl;
    Sensor s3;
    cout<<"Total sensors: "<<Sensor::totalSensor<<endl;
    Sensor s4;
    cout<<"Total sensors: "<<Sensor::totalSensor<<endl;
    
    return 0;
}