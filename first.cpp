#include <iostream>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(){
            balance=0;
        }
        account(double b): balance(b){}
        void display(){
            cout<<"balance:"<<balance<<endl;
        }
};
int main(){
    account acc1;
    account acc2(5000);
    acc1.display();
    acc2.display();
    return 0;
}