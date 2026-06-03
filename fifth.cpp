//when object is destroyed, system should display, account destroyed successfully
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
        ~account(){
            cout<<"account destructed successfully"<<endl;
        }      
};
int main(){
    try{
        account acc1(100);
    } catch(const exception &e){
        cerr<<"Error: "<<e.what()<<endl;
        return 1;
    }
    return 0;
}
