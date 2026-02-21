#include<iostream>
#include<string>
using namespace std;

class Customer{
    string name;
    int balance;
    long long account_number;

    public:
        Customer(string name,int balance,long long account_number){
            this->name=name;
            this->balance=balance;
            this->account_number=account_number;
        }

        void deposit(int amount){
            if(amount<=0)
            throw"amount should be greater than zero";

            balance+=amount;
            cout<<amount<<" rs is credited successfully\n";
        }

        void withdraw(int amount){
            if(amount<=0)
            throw"amount should be greater than zero";

            if(amount>balance)
            throw"Your balance is low";

            balance-=amount;
            cout<<amount<<" rs is debited successfully\n";
        }
};

int main(){
    Customer c1("Ankit Kumar",5000,21400010022006);
    try{
        c1.deposit(1000);
        c1.withdraw(7000);
    }
    catch(const char *e){
        cout<<"Exception Occurred : "<<e<<endl;
    }
    return 0;
}