#include <iostream>
#include <string>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(){
            balance=0;
        }
        void deposit(int amount){
            balance+=amount;
            cout<<"Balance Deposited. Total Balance"<<balance<<endl;
        }
        void deposit(int amount, int bonus){
            balance+=amount+bonus;
            cout<<"Balance Deposited with bonus. Total Balance"<<balance<<endl;
        }
        void display(){
            cout<<"balance"<<balance<<endl;
        }
};
int main(){
    account acc1;
    acc1.deposit(100);
    acc1.deposit(800,100);
    acc1.display();
    return 0;
}