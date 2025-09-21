#include <iostream>

using namespace std;

class Payment(){

    public :
    virtual  void makePayment(double amount)=0;

};

class Paypal: public Payment {

    public:
    void makePayment(double amount){
        cout<<"payment with paypal";
    }
    int getTransactiondate(){
        return 2025;
    }

};
