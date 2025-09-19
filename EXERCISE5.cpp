#include <iostream>
using namespace std;

int main() {
    char weekday, vacation,sleepin;
    cout<<"Enter Weekday True/False: ";
    cin >> weekday;
    cout<<"Enter Vacation True/False: ";
    cin >> vacation;

    if(weekday == 'F' || vacation == 'T') {
        sleepin = 'T';
    } else {
        sleepin = 'F';
    } 
    if(sleepin == 'T') {
        cout<<"You can sleep in!"<<endl;
    } else {
        cout<<"Sorry you have to get up."<<endl;
    }
}