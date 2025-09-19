#include <iostream>
using namespace std;

int main() {
    int calories,fat,calories_from_fat;
    cout<<"enter calories: ";
    cin>>calories;
    cout<<"enter fat in grams: ";
    cin>>fat;
    calories_from_fat = fat*9;
    double percentage;
    percentage = calories_from_fat*100/calories;
    cout<<percentage<<"%"<<endl;
    if (percentage>=0 && percentage<=30){
        cout<<"the food is low in fat";
    } if (percentage<0 || percentage>100){
    cout<<"either the calories or fat grams were incorrectly entered";
    }
}