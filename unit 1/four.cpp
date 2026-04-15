#include <iostream>
using namespace std;

class Book {
public:
    int id;
    string title;
    float price;
};

int main() {
    Book *b;   // pointer
    b = new Book;   // dynamic allocation

    cout << "Enter Book ID: ";
    cin >> b->id;

    cout << "Enter Title: ";
    cin >> b->title;

    cout << "Enter Price: ";
    cin >> b->price;

    cout << "\n--- Book Details ---\n";
    cout << "ID: " << b->id << endl;
    cout << "Title: " << b->title << endl;
    cout << "Price: " << b->price << endl;

    delete b;   // free memory

    return 0;
}