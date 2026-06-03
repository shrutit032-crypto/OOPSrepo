#include <iostream>
#include <stdexcept>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(double b){
            if(b < 0)
                throw invalid_argument("Balance cannot be negative");
            balance=b;
        }
        double getBalance() const{
            return balance;
        }
        account operator+(const account &a) const{
            return account(balance+a.balance);
        }
        void display(){
            cout<<"balance="<<balance<<endl;
        }
};
int main(){
    try{
        account acc1(100);
        account acc2(200);
        account acc3=acc1+acc2;
        acc3.display();
    } catch(const exception &e){
        cerr<<"Error: "<<e.what()<<endl;
        return 1;
    }
    return 0;
}