#include<iostream>
using namespace std;
int main(){
  /*  int a,b;
    cout<<"enter a and b: "<<endl;
    cin>>a>>b;
    if(a>b){
        cout<<"a is greater";
    }
    else{
        cout<<"b is greater";
    }
    return 0;
}
*/

//no.is even or odd
/* int n;
cout<<"enter n:";
cin>>n;
if(n%2==0){
    cout<<"even";
}
else{
    cout<<"odd";
}    */


//positive or negative
/* int n;
cout<<"enter n:";
cin>>n;
if(n>=0){
    cout<<"positive";
}
else{
    cout<<"negative";
}      */


//to check valid denominator
int a,b,c;
cout<<"enter a and b:";
cin>>a>>b;
if(b==0){
    cout<<"Division by zero";
}
else{
    c=a/b;
    cout<<c;
}
return 0;
}