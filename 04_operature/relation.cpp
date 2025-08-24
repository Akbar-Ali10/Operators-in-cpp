#include <iostream>

using namespace std;

int main()
{

    int cups;

    cout << "enter the number the cups";
    cin >> cups;

    if (cups > 20) 
    {
        cout << "you will get gold badgh" << endl;
    }
    else if (cups >= 10 && cups <= 20)
    {
        cout << "enter you will be get silver badgh" << endl;
    }else{
        cout << "no badgh for you" << endl;
    }

    return 0;
}