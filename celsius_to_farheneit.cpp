#include <iostream>
using namespace std;

void message(string a){
 cout<<a<<endl;
}

int main(){
    double celsius;
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;
    if (cin.fail()) {
        message("Invalid input. Please enter a number.");
        return 1; 
    }
    double fahrenheit = (celsius * 9/5) + 32;
    cout << "Temperature in Fahrenheit: " << fahrenheit << endl;
    return 0;
}
