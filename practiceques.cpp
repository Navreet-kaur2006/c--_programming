//basics
// 1) Check whether a number is positive, negative or zero.
// 2) Find the largest of three numbers.
// 3)Check whether a year is a leap year.
// 4) Assign a grade (A, B, C, D or Fail) based on marks.

#include<iostream>
using namespace std;
int main(){
   /* int n;
    cout<<"enter number:";
    cin>>n;

    if(n<0){
        cout<<n<<" is negative";
    }
    else if(n>0){
        cout<<n<<" is positive";
    }
    else
    cout<<"zero";
    */

  /*int a,b,c;
   cout<<"enter three numbers:";
   cin>>a>>b>>c;

   if(a>b && a>c)
   cout<<a<<" is greater";
   else if(b>a && b>c)
   cout<<b<<" is greater";
   else
   cout<<c<<" is greater";  
   */

   int year;
   cout<<"enter year:";
   cin>>year;

   if(year%4==0)
   cout<<year<<" is a leap year";
   else
   cout<<"not a leap year";

    return 0;
}