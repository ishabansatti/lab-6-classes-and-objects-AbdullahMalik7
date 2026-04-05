#include <iostream>
#include <string>
using namespace std;

struct PublisherInfo {
    string name;
    int year;
};

class Book {
private:
    string title;
    string author;
    double price;
    PublisherInfo publisher;
    bool available;
    static int totalBooks;

public:
    Book() : title("Unknown"), author("Unknown"), price(1), available(true) {
        publisher = {"Unknown", 0};
        totalBooks++;
    }

    Book(string t, string a, double p) : title(t), author(a), available(true) {
        publisher = {"Unknown", 0};
        setPrice(p);
        totalBooks++;
    }

    Book(string t, string a, double p, PublisherInfo pub) 
        : title(t), author(a), publisher(pub), available(true) {
        setPrice(p);
        totalBooks++;
    }

    void setPrice(double p) {
        if (p <= 0) {
            cout << "Invalid price! Price must be > 0." << endl;
        } else {
            price = p;
        }
    }

    string getTitle() const { return title; }
    string getAuthor() const { return author; }
    double getPrice() const { return price; }
    bool isAvailable() const { return available; }

    void checkOut() {
        if (!available)
            cout << "Book is already checked out!" << endl;
        else
            available = false;
    }

    void returnBook() {
        available = true;
    }

    void display() const {
        cout << "Title: " << title << "    | Author: " << author 
             << "    | Price: " << price << "    | Publisher: " << publisher.name 
             << " (" << publisher.year << ")" 
             << "    | Available: " << (available ? "Yes" : "No") << endl;
    }

    static void showTotal() {
        cout << "Total books: " << totalBooks << endl;
    }
};

int Book::totalBooks = 0;
Book cheapest(Book a, Book b) {
    if (a.getPrice() <= b.getPrice())
        return a;
    else
        return b;
}

int main() {
    PublisherInfo pub1 = {"O'Reilly", 2015};
    
    Book b1;
    Book b2("C++ Programming", "Bjarne Stroustrup", 50);
    Book b3("Learn C++", "John Doe", 40, pub1);

    b2.setPrice(-10); 
    b1.display();
    b2.display();
    b3.display();

    b3.checkOut();
    b3.checkOut();  
    b3.returnBook();
    b3.checkOut();  

    Book cheap = cheapest(b2, b3);
    cout << "Cheaper book:" << endl;
    cheap.display();

    Book::showTotal();

    return 0;
}