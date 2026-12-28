//basics
// 1) Check whether a number is positive, negative or zero.
// 2) Find the largest of three numbers.
// 3)Check whether a year is a leap year.
// 4) Assign a grade (A, B, C, D or Fail) based on marks.

#include<iostream>
using namespace std;
int main(){
    int n;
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
    return 0;
}