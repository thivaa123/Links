#include <iostream>
#include <cmath> // for using pow()
#include <iomanip> // for setting decimal places fixed & setprecision()
using namespace std;

int main(void)

{ float height, weight;
    float BMI;
    cout << "Enter your height (cm):";
    cin >> height;
     cout << "Enter your weight (kg):";
    cin >> weight;

    height=height/100;
    BMI=weight/pow(height, 2); // pow(value, exponent)
    cout << "Your BMI is " << fixed << setprecision(2) << BMI << endl; // 2 decimal places
    
    if(BMI<18.5){
        cout << "You are underweight";}
        else if(BMI>=18.5&&BMI<=24.9){
            cout << "You are in normal weight";}
            else if(BMI>=25.0&&BMI<=29.9){
                cout << "You are overweight";
            }
        
    
    return 0;
}
