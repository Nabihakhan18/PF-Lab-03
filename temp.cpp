#include <iostream>
using namespace std;
int main(){
    double temp;
    char unit;
    
    cout << "please enter unit(F/C): " << endl;
    cin >> unit;
    
    if(unit == 'F' || unit == 'f'){
        cout << "please enter temp: " <<endl;
        cin >> temp;
        temp = (5.0/9.0) * (temp - 32);
        cout << "YOUR TEMPERATURE IS: " << temp << "c" << endl;
    }
    else if(unit == 'C' || unit == 'c'){
        cout << "please enter temp: " <<endl;
        cin >> temp;    
        temp = ((9.0/5.0)*temp) + 32;
        cout << "YOUR TEMPERATURE IS: " << temp << "F" << endl;
    }
    else{
        cout << "please try again!!" << endl;
    }
    
    return 0;
}
