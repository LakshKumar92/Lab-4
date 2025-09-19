#include <iostream>
using namespace std;

int main(){
double richter;
cout<<"Enter magnitude in richter scale: ";
cin>>richter;
if(richter<5){
cout<<"minimal or no damage";
} else if (richter>=5 && richter<5.5){
cout<<"some amount of damage";
} else if (richter>=5.5 && richter<6.5){
cout<<"serious damage: walls may crack";
} else if (richter >=6.5 && richter<7.5){
cout<<"disaster: houses and buildings may collapse";
} else if (richter>=7.5){
cout<<"catastrophe: most buildings destroyed";
}
}