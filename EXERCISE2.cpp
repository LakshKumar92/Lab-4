#include <iostream>
using namespace std;

int main() {
    int side1,side2,side3;
    cout<<"enter sides: ";
    cin>>side1>>side2>>side3;
    cout<<"sides are: "<<endl<<side1<<endl<<side2<<endl<<side3<<endl;
    if(side1==side2 && side1==side3){
        cout<<"equilateral";
    } else if(side1==side3 || side2==side3 || side1==side2){
        cout<<"isosceles";
    } else {
        cout<<"scalene";
    }
}
