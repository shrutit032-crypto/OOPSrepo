// Demonstrates destructor behavior
#include <iostream>
using namespace std;

class DestructorDemo {
private:
    double balance;
public:
    DestructorDemo(double b) : balance(b) {}
    ~DestructorDemo() {
        cout << "account destructed successfully" << endl;
    }
};

int main() {
    DestructorDemo acc1(100);
    return 0;
}
