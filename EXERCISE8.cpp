#include <iostream>
using namespace std;

int main(){
int types, quantity, pizza=500, fries=50, sandwich=150, burger=200, cart=0;
char choice;
cout<<"Enter no of types of food: ";
cin>>types;
for(int i=1;i<=types;i++){
   cout<<"Enter choice S,B,F,P: ";
   cin>>choice;
   if(choice!='S' && choice!='B' && choice!='F' && choice!='P'){
    cout<<"Invalid choice!"<<endl;
      i--; 
   } else{
   cout<<"Enter quantity: ";
   cin>>quantity;
    if (choice=='S'){
    cart+=(sandwich*quantity);
    } else if(choice=='P'){
    cart+=(pizza*quantity);
    } else if(choice=='F'){
    cart+=(fries*quantity);
    } else if(choice=='B'){
    cart+=(burger*quantity);
    } 
   }
}
cout<<"Total Price: "<<cart;
}