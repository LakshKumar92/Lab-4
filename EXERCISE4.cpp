#include <iostream>
using namespace std;

int main() {
int FSC,NTS;
cout<<"Enter FSC & NTS Marks: ";
cin>>FSC>>NTS;
 if(FSC>70){
  if(NTS==70 || NTS==60 || NTS==50){
   cout<<"Your Options At Oxford Are:\n";
    if(NTS==70){
    cout<<"IT\n";
    } else if(NTS==60){
    cout<<"Electronics\n";
    } else if(NTS==50){
    cout<<"Telecommunications\n";
    }
  } else{
    cout<<"You are not eligible for admission at Oxford\n";
    }
 } else if (NTS==50){
   if(FSC<=70 && FSC>=40){
    cout<<"Your Options At MIT Are:\n";
    if(FSC>=60 && FSC<=70){
    cout<<"IT\n";
    } else if(FSC<60 && FSC>=50){
    cout<<"Chemical\n";
    } else if(FSC>=40 && FSC<50){
    cout<<"Computer\n";
    }
   } else{
    cout<<"You are not eligible for admission at MIT";
    } 
   }
 if((FSC<40) || (NTS!=50 && NTS!=60 && NTS!=70)) {
  cout<<"Sorry you are not eligible for either of the institutes";
  } 
 }