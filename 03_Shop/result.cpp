#include <iostream>
#include <string>

using namespace std;

int main()
{

    string cakename = "Chocolate Cake";
    int cakequantity;
    cout << "Welcome to my cake shop " << cakename << endl;
    getline(cin, cakename);

    cout << "How many cakes would you like to order \n"
         << cakename << "Cakes" << endl;
    cin >> cakequantity;

    cout << cakequantity;
    cout << cakename;

    return 0;
}
