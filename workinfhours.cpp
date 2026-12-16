#include<iostream>
using namespace std;
int main(){
   /*  int hour;
    cout<<"enter hour:";
    cin>>hour;
    if((hour>=9) && (hour<=18)){
        cout<<"working hour";
    }
    else{
        cout<<"leisure hour";
    }
        */


// young or not young
   /* int age;
    cout<<"enter age:";
    cin>>age;
    if(age>=12 && age<=40){
        cout<<"young age";
    }
    else{
        cout<<"not young";
    }   */

//offer eligibility
    int age;
    cout<<"enter age:";
    cin>>age;
    if(age<12 || age>50){
        cout<<"Eligible";
    }
    else{
        cout<<"not eligible";
    }
    return 0;
}