#include <iostream>
using namespace std;

class Person{
    private:
    string name;
    int age;
    public:
    Person():name("Unknown"),age(0){
        cout<<"Default constructor"<<endl;
        cout<<"\n";
    }
    Person(string n):name(n){
        cout<<"Name : "<<n<<endl;
        cout<<"constructor with just name"<<endl;
        cout<<"\n";
    }
    Person(string n , int m):name(n),age(m){
        cout<<"Name : "<< n <<"  Age : "<<m<<endl;
        cout<<"constructor with name and age"<<endl;
        cout<<"\n";
    }
};

int main(){
    Person p1;
    Person p2("abdullah");
    Person p3 ("Abdullah", 18);
    
    return 0;
}