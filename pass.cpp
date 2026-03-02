#include <iostream>
using namespace std;

int main() {
    string pass;
    int attempt=3;

    while(attempt>0 && pass!="yes"){
    cout << "Enter your password (Attempts Remaining:" << attempt << ")" << endl;
    cin >> pass;
    attempt--;
}
    if(pass=="yes"){
        cout << "You are in!" << endl;
    } else{
        cout << "Incorrect password" << endl;
    }
    return 0;
}