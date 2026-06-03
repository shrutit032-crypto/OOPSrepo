#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(){
            balance=0;
        }
        void deposit(int amount){
            if(amount <= 0)
                throw invalid_argument("Deposit amount must be positive");
            balance+=amount;
            cout<<"Balance Deposited. Total Balance: "<<balance<<endl;
        }
        void deposit(int amount, int bonus){
            if(amount <= 0)
                throw invalid_argument("Deposit amount must be positive");
            if(bonus < 0)
                throw invalid_argument("Bonus cannot be negative");
            balance+=amount+bonus;
            cout<<"Balance Deposited with bonus. Total Balance: "<<balance<<endl;
        }
        void display(){
            cout<<"balance: "<<balance<<endl;
        }
};
int main(){
    try{
        account acc1;
        acc1.deposit(100);
        acc1.deposit(800,100);
        acc1.display();
    } catch(const exception &e){
        cerr<<"Error: "<<e.what()<<endl;
        return 1;
    }
    return 0;
}