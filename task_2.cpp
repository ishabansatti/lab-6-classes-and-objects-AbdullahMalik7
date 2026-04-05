#include <iostream>
using namespace std;

class Book
{
public:
    string title;
    string author;
    double price;

};

int main(){
    Book books[3];
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter title of book " << i + 1 << ": ";
        cin.ignore();
        getline(cin, books[i].title);
        cout << "Enter author of book " << i + 1 << ": ";
        cin.ignore();
        getline(cin, books[i].author);
        cout << "Enter price of book " << i + 1 << ": ";
        cin >> books[i].price;
    }

    
    for (int i = 0; i < 3; i++)
    {
        cout << "Title: " << books[i].title << endl;
        cout << "Author: " << books[i].author << endl;
        cout << "Price: " << books[i].price << endl;
        cout<<"\n";

    }

    return 0;
}