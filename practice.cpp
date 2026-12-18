#include<iostream>
using namespace std;
int main(){
   /* int billamount,discount=0;
    cout<<"total bill is:";
    cin>>billamount;
    if(billamount>=500){
        discount=billamount-billamount*20/100;
    }
    else if(billamount>=100 && billamount<500){
        discount=billamount-billamount*10/100;
    }
    else{
        cout<<"sorry no discount"<<endl;
    }
    

    cout<<"bill amount is:"<<billamount<<endl;
    cout<<"discounted amount is:"<<billamount-discount<<endl;
    cout<<"amount to pay is:"<<discount;
    */

    //year is leap year or not
    int year;
    cout<<"enter year:";
    cin>>year;
    if (year % 4 == 0){
         if (year % 100 == 0) {
            if (year % 400 == 0)
             cout << year << " is a leap year.";
            else
            cout << year << " is not a leap year.";
             }
        else
        cout << year << " is a leap year.";
             }
        else
        cout << year << " is not a leap year.";
              return 0;
            }