// Electricity Billing System

#include <iostream>
#include <string>
using namespace std;

double calculateElectricityCharge(double units, double rate);
double calculateDiscount(double charge, double discount);
double calculateFinalBill(double units, double rate, double discount, double extraDiscount=0);
void displayBill(int customerID, int type, double units, double rate, double discount, double extraDiscount);

int main() {
    int id;
    int type;
    double units;
    double rate;
    double discount{0};
    string extra;
    double extraDiscount;
    
    
    cout << "Enter Customer ID: " << endl;
    cin >> id;
    
    cout << "Customer Types\n1. Residential\n2. Commercial\n3. Industrial" << endl;
    while (true) {
        cout << "Enter customer type: " << endl;
        cin >> type;
        if (type == 1) {
            rate = 0.15;
            break;
        } else if (type == 2) {
            rate = 0.25;
            break;
        } else if (type == 3) {
            rate = 0.30;
            break;
        } else {
            cout << "Invalid customer type." << endl;
        }
    }
    
    
    cout << "Enter electricity units consumed: " << endl;
    cin >> units;
    if (units > 1000) {
        discount = 10;
    } else if (units > 500) {
        discount = 5;
    }

    cout << "Do you have an additional discount? (Y/N): " << endl;
    cin >> extra;
    if (extra == "Y" || extra == "y") {
        cout << "Enter additional discount percentage: " << endl;
        cin >> extraDiscount;
        if (extraDiscount < 0 || extraDiscount > 100) {
            cout << "Invalid Discount Percentage. Extradiscount set to 0." << endl;
            extraDiscount = 0;
        }
    } else {
        extraDiscount = 0;
    }

    displayBill(id, type, units, rate, discount, extraDiscount);
    
    return 0;
}

double calculateElectricityCharge(double units, double rate) {
    return units * rate;
}

double calculateDiscount(double charge, double discount) {
    return charge * (discount / 100);
}

double calculateFinalBill(double units, double rate, double discount, double extraDiscount) {
    
    double charge = calculateElectricityCharge(units, rate);

    double discountAmount = calculateDiscount(charge, discount);
    double discountedCharge = charge - discountAmount;

    double extraDiscountAmount = calculateDiscount(discountedCharge, extraDiscount);
    discountedCharge -= extraDiscountAmount;

    double finalBill = discountedCharge + 10;
    return finalBill;

    /* double discountedCharge = (calculateElectricityCharge(units, rate) - calculateDiscount(charge, discount));
    double finalBill = (discountedCharge - ((discountedCharge) * (extraDiscount / 100))) + 10;
    return finalBill */
}

void displayBill(int customerID, int type, double units, double rate, double discount, double extraDiscount) {
    cout << "CUSTOMER BILL" << endl;
    cout << "Customer ID:\t\t\t" << customerID << endl;
    cout << "Customer Type:\t\t\t";
    if (type == 1) {
        cout << "Residential" << endl;
    } else if (type == 2) {
        cout << "Commercial" << endl;
    } else if (type == 3) {
        cout << "Industrial" << endl;
    }
    cout << "Units Consumed:\t\t\t" << units << endl;
    cout << "Rate per Unit:\t\t\t" << rate << endl;

    cout << "Electricity Charge:\t\t" << calculateElectricityCharge(units, rate) << endl;


    cout << "Consumption Discount:\t\t" << discount << "%" << endl;
    cout << "Additional Discount:\t\t" << extraDiscount << "%" << endl;
    cout << "Service Charge:\t\t\t10.00\n" << endl;

    cout << "Final Bill:\t\t\t" << calculateFinalBill(units, rate, discount, extraDiscount);
}

