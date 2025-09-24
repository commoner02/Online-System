#include <iostream>
using namespace std;

// Implementation - Payment Methods
class Payment {
public:
    virtual void pay(double amount) = 0;
};

class CreditCard : public Payment {
public:
    void pay(double amount) {
        cout << "Credit Card: $" << amount << endl;
    }
};

class PayPal : public Payment {
public:
    void pay(double amount) {
        cout << "PayPal: $" << amount << endl;
    }
};

// Abstraction - Platforms
class Platform {
protected:
    Payment* payment;
public:
    Platform(Payment* p) : payment(p) {}
    virtual void process(double amount) = 0;
};

class WebApp : public Platform {
public:
    WebApp(Payment* p) : Platform(p) {}
    void process(double amount) {
        cout << "Web App - ";
        payment->pay(amount);
    }
};

class MobileApp : public Platform {
public:
    MobileApp(Payment* p) : Platform(p) {}
    void process(double amount) {
        cout << "Mobile App - ";
        payment->pay(amount);
    }
};

int main() {
    cout << "=== Payment System with Bridge Pattern ===\n" << endl;
    
    // Create payment methods
    CreditCard card;
    PayPal paypal;
    
    // Create platforms with different payment methods
    WebApp webCard(&card);
    WebApp webPayPal(&paypal);
    MobileApp mobileCard(&card);
    MobileApp mobilePayPal(&paypal);
    
    // Process payments
    webCard.process(100.50);
    webPayPal.process(200.75);
    mobileCard.process(150.25);
    mobilePayPal.process(300.00);
    
    return 0;
}