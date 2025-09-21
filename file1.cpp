#include <iostream>

using namespace std;

class Payment(){

    public :
    virtual  void makePayment(double amount)=0;

};

class creditCard : public Payment {

    public:
    void makePayment(double amount){
        cout<<"payment with credit card on main";
    }
    int getTransactionId(){
        return 12345678;
    }

};
