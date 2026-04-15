//when object is destroyed, system should display, account destroyed successfully
#include <iostream>
using namespace std;
class account{
    private:
        double balance;
    public:
        account(double b){
            balance=b;
        }
        ~account(){
            cout<<"account destructed successfully"<<endl;
        }      
};
int main(){
    account acc1(100);
    return 0;
}
