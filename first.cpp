#include <iostream>
#include <stdexcept>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(){
            balance=0;
        }
        account(double b){
            if(b < 0)
                throw invalid_argument("Initial balance cannot be negative");
            balance=b;
        }
        void display(){
            cout<<"balance:"<<balance<<endl;
        }
};
int main(){
    try{
        account acc1;
        account acc2(5000);
        acc1.display();
        acc2.display();
    } catch(const exception &e){
        cerr<<"Error: "<<e.what()<<endl;
        return 1;
    }
    return 0;
}