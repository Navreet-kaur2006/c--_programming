//display digits of a number
#include<iostream>
using namespace std;
int main(){
   /* int n,r;
    cout<<"enter n:";
    cin>>n;

    while(n>0){
        r=n%10;
        n=n/10;
    
    cout<<r;
    }
    */


    //sum of digits of a number
    /*int n,r,sum=0;
    cout<<"enter n:";
    cin>>n;
    while(n>0){
        r=n%10;
        n=n/10;
        sum=sum+r;
    }
    cout<<sum;     */


   // WAP to reverse a number
   /* int n,r,rev=0,m;
    cout<<"enter n:";
    cin>>n;
    m=n;
    while(n>0){
        r=n%10;
        n=n/10;
        rev=rev*10+r;

    }
    cout<<"reverse of "<<m<<" is:"<<rev;
    */

    //check a word is a palindrome or not
   /* int n,r,m,rev=0;
    cout<<"enter n:";
    cin>>n;
    m=n;
    while(n>0){
        r=n%10;
        n=n/10;
        rev=rev*10+r;
        }
        if(m==rev){
            cout<<m<<" is a palinrome";
        }
        else{
            cout<<m<<" is not a palindrome";
        }
            */


//WAP to find GCD of 2 numbers
int a,b;
cout<<"enter a and b:";
cin>>a>>b;

while(a!=b){
    if(a>b){
    a=a-b;
    }
    else if(b>a){
    b=b-a;
    }
}
   cout<<"GCD for two numbers is:"<<a;
    return 0;
}