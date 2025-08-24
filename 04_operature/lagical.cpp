#include <iostream>

using namespace std;

int main(){

    bool isstudent;
    int cups;

    cout << "are you a student (1 for yes 0 for no)? ";
    cin >> isstudent;
    cout << "how many cups for you parchase ";
    cin >> cups;

    if(isstudent || cups > 10){
        cout << "you are elieble for discount" << endl;
    }else{
        cout << "you are not elieble for discount" << endl;
    }

    return 0;
}