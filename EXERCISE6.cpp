#include <iostream>
using namespace std;

int main(){
    int water=15,sugar=15,mix=20,coffee=2,milk=4;
    char coffee_size, prep_type;
    cout<<"Enter Preparation Type-Manual Or Auto(M/A): ";
    cin>>prep_type;
    if (prep_type=='M'){
        cout<<"It depends on the user how he makes it and how much time it takes\nthis program only works for auto preparation";
    } else if(prep_type=='A'){
    char coffee_type;
    cout<<"Enter Coffee Type: ";
    cin>>coffee_type;
      if (coffee_type=='W'){
        cout<<"Enter Coffe Size - Double Or Single(D/S): ";
        cin>>coffee_size;
          if(coffee_size=='S'){
           cout<<"Put Water: "<<water<<" Minutes"<<endl;
           cout<<"Put Sugar: "<<sugar<<" Minutes"<<endl;
           cout<<"Mix Well: "<<mix<<" Minutes"<<endl;
           cout<<"Add Coffee: "<<coffee<<" Minutes"<<endl;
           cout<<"Add Milk: "<<milk<<" Minutes"<<endl;
           cout<<"Mix Well: "<<mix<<" Minutes"<<endl;
           cout<<"Total Time: "<<water+sugar+mix+coffee+milk+mix<<" Minutes";
          } else if(coffee_size=='D'){
           int(water*=1.5),int(sugar*=1.5),int(mix*=1.5),int(coffee*=1.5),int(milk*=1.5);
           cout<<"Put Water: "<<water<<" Minutes"<<endl;
           cout<<"Put Sugar: "<<sugar<<" Minutes"<<endl;
           cout<<"Mix Well: "<<mix<<" Minutes"<<endl;
           cout<<"Add Coffee: "<<coffee<<" Minutes"<<endl;
           cout<<"Add Milk: "<<milk<<" Minutes"<<endl;
           cout<<"Mix Well: "<<mix<<" Minutes"<<endl;
           cout<<"Total Time: "<<water+sugar+mix+coffee+milk+mix<<" Minutes"<<endl;
          } else{
             cout<<"Sorry invalid input";
          }
      } else if(coffee_type=='B'){
        water=20,sugar=20,mix=25,coffee=15,milk=0;
        cout<<"Enter Coffe Size - Double Or Single(D/S): ";
        cin>>coffee_size;
          if(coffee_size=='S'){
           cout<<"Put Water: "<<water<<" Minutes"<<endl;
           cout<<"Put Sugar: "<<sugar<<" Minutes"<<endl;
           cout<<"Mix Well: "<<mix<<" Minutes"<<endl;
           cout<<"Add Coffee: "<<coffee<<" Minutes"<<endl;
           cout<<"Add Milk: "<<milk<<" Minutes"<<endl;
           cout<<"Mix Well: "<<mix<<" Minutes"<<endl;
           cout<<"Total Time: "<<water+sugar+mix+coffee+milk+mix<<" Minutes"<<endl;
          } else if(coffee_size=='D'){
            water*=1.5,sugar*=1.5,mix*=1.5,coffee*=1.5,milk*=1.5;
           cout<<"Put Water: "<<water<<" Minutes"<<endl;
           cout<<"Put Sugar: "<<sugar<<" Minutes"<<endl;
           cout<<"Mix Well: "<<mix<<" Minutes"<<endl;
           cout<<"Add Coffee: "<<coffee<<" Minutes"<<endl;
           cout<<"Add Milk: "<<milk<<" Minutes"<<endl;
           cout<<"Mix Well: "<<mix<<" Minutes"<<endl;
           cout<<"Total Time: "<<water+sugar+mix+coffee+milk+mix<<" Minutes"<<endl;
          } else{
             cout<<"Sorry invalid input";
          }
      } else{
        cout<<"Sorry invalid input";
      }
    } else{
        cout<<"Sorry invalid input";
    }
    
}