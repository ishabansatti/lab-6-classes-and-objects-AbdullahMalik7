#include <iostream>
using namespace std;

struct adress
{
    string city;
    string street;
    int postal_code;
    
};
class Hospital
{
private:
    string name;
    adress location;
public:
    Hospital(string n, string c, string s, int p){
        name = n;
        location.city = c;
        location.street = s;
        location.postal_code = p;
    }
    void dipslay(){
        cout<<"Hospital Name: "<<name<<endl;
        cout<<"City: "<<location.city<<endl;
        cout<<"Street: "<<location.street<<endl;
        cout<<"Postal Code: "<<location.postal_code<<endl;
    }   
};


int main(){
 Hospital h1("Services Hospital", "Lahore", "Jai Road", 48776);
 h1.dipslay();
    return 0;
}