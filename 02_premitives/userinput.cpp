#include <iostream>
#include <string>

using namespace std;

int main()
{

    string usertea;
    int teaquantity;
    cout << "What would you like to order in tea \n";
    getline(cin, usertea);

    cout << "how many caps in tea" << usertea << "would you lik ehave tea" << endl;
    cin >> teaquantity;

    cout << teaquantity;
    cout << usertea;
    return 0;
}