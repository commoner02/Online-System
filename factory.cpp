#include <iostream>
using namespace std;

// Payment Interface
class Payment {
public:
    virtual void pay(double amount) = 0;
    virtual ~Payment() {}
};

// Concrete Payments
class CreditCard : public Payment {
public:
    void pay(double amount) override {
        cout << "Credit Card: $" << amount << endl;
    }
};

class PayPal : public Payment {
public:
    void pay(double amount) override {
        cout << "PayPal: $" << amount << endl;
    }
};

// Platform Factory
class Platform {
public:
    virtual void processPayment(double amount, const string& paymentType) = 0;
    virtual ~Platform() {}
    
protected:
    Payment* createPayment(const string& type) {
        if (type == "creditcard") return new CreditCard();
        if (type == "paypal") return new PayPal();
        return nullptr;
    }
};

// Concrete Platforms
class WebApp : public Platform {
public:
    void processPayment(double amount, const string& paymentType) override {
        Payment* payment = createPayment(paymentType);
        cout << "Web App - ";
        payment->pay(amount);
        delete payment;
    }
};

class MobileApp : public Platform {
public:
    void processPayment(double amount, const string& paymentType) override {
        Payment* payment = createPayment(paymentType);
        cout << "Mobile App - ";
        payment->pay(amount);
        delete payment;
    }
};

int main() {
    cout << "=== Payment System with Factory Method ===\n" << endl;
    
    WebApp web;
    MobileApp mobile;
    
    web.processPayment(100.50, "creditcard");
    web.processPayment(200.75, "paypal");
    mobile.processPayment(150.25, "creditcard");
    mobile.processPayment(300.00, "paypal");
    
    return 0;
}