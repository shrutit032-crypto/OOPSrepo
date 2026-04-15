//the details of one account are copied to create another account
#include <iostream>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(double b): balance(b){};
        //copy constructor
        account(const account &a){
            balance= a.balance;
        }
        void display(){
            cout<<"balance:"<<balance<<endl;
        }
};
int main(){
    account acc1(4000);
    account acc2= acc1; //here the copy constructor is called
    acc1.display();
    acc2.display();
    return 0;
}