//the details of one account are copied to create another account
#include <iostream>
#include <stdexcept>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(double b){
            if(b < 0)
                throw invalid_argument("Initial balance cannot be negative");
            balance=b;
        }
        //copy constructor
        account(const account &a){
            balance= a.balance;
        }
        void display(){
            cout<<"balance:"<<balance<<endl;
        }
};
int main(){
    try{
        account acc1(4000);
        account acc2= acc1; //here the copy constructor is called
        acc1.display();
        acc2.display();
    } catch(const exception &e){
        cerr<<"Error: "<<e.what()<<endl;
        return 1;
    }
    return 0;
}