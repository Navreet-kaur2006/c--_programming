#include<iostream>
using namespace std;
int main(){
   /* int n;
    cout<<"enter n:";
    cin>>n;
    for(int i=1;i<=n;i++){
        cout<<i<<endl;
    }
        */

    //WAP for sum of numbers
   /*int n,i,sum=0;
    cout<<"enter n:";
    cin>>n;
    for(i=1;i<=n;i++){
       cout<<sum<<endl;
        sum=sum+i;
    }  */
   
        

    //factorial of a number
   /*  int n,i,fact=1;
    cout<<"enter n:";
    cin>>n;
    for(i=1;i<=n;i++){
        //cout<<fact;
        fact=fact*i;
        //cout<<fact;
    }
    cout<<fact;
    */

    //to find factors of a number
   int n,i,factor;
   cout<<"enter n:";
   cin>>n;
   for(i=1;i<=n;i++){
    if(n%i==0){
    cout<<"factors of "<<n<<"are:"<<i<<endl;
    }

   }

    return 0;
}