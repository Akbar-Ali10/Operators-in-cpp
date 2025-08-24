#include <iostream>

using namespace std;

int main(){
    int cups;
    double pricepercup, totalprice, discountprice;

    cout << "Enter the number of tea cups: ";
    cin >> cups;

    cout << "Enter the price per cup: ";
    cin >> pricepercup;

    totalprice = cups * pricepercup;

    if(totalprice > 100){
        discountprice = totalprice - (totalprice * 0.05);
        cout << "Discount price: " << discountprice << endl;
    } else {
        cout << "Total price: " << totalprice << endl;
    }

    return 0;
}