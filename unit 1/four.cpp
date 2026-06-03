#include <iostream>
#include <stdexcept>
#include <limits>
using namespace std;

class Book {
public:
    int id;
    string title;
    float price;

    void read() {
        cout << "Enter Book ID: ";
        cin >> id;
        if(cin.fail() || id <= 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Invalid book ID");
        }

        cout << "Enter Title: ";
        cin >> title;
        if(cin.fail() || title.empty()){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Invalid book title");
        }

        cout << "Enter Price: ";
        cin >> price;
        if(cin.fail() || price < 0){
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            throw invalid_argument("Price cannot be negative");
        }
    }

    void display() {
        cout << "\n--- Book Details ---\n";
        cout << "ID: " << id << endl;
        cout << "Title: " << title << endl;
        cout << "Price: " << price << endl;
    }
};

int main() {
    Book *b = nullptr;
    try{
        b = new Book;   // dynamic allocation
        b->read();
        b->display();
    } catch(const bad_alloc &e){
        cerr << "Memory allocation failed: " << e.what() << endl;
        return 1;
    } catch(const exception &e){
        cerr << "Error: " << e.what() << endl;
        delete b;
        return 1;
    }

    delete b;   // free memory
    return 0;
}