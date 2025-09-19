#include <iostream>
using namespace std;

int main() {
    int number, d1;
   cout<<"enter number: ";
   cin>>number;
   if(number>9 || number<-9){
 while (number>9 || number<-9){
  d1= number%10;
  number/=10;
  number-=d1*2;
  cout<<number<<endl;
  } } 
  if (number==7 || number==-7 || number==0){
    cout<<"Divisible by 7";
   } else {
    cout<<"Not Divisible by 7";
   } 
  }