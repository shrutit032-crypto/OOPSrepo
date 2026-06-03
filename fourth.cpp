#include <iostream>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(double b){
            balance=b;
        }
        double getBalance() const {
            return balance;
        }
        account operator+(const account &a){
            return account(balance+a.balance);
        }
        void display(){
            cout<<"balance="<<balance<<endl;
        }
};
int main(){
    account acc1(100);
    account acc2(200);
    account acc3=acc1+acc2;
    acc3.display();
    return 0;
}