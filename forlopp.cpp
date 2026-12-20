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
   /* int n,i,factor;
   cout<<"enter n:";
   cin>>n;
   for(i=1;i<=n;i++){
    if(n%i==0){
    cout<<"factors of "<<n<<"are:"<<i<<endl;
    }

   }
*/
// a number is perfect or not
  /*int n,i,sum=0;
  cout<<"enter n:";
  cin>>n;
  for(i=1;i<=n;i++){
    if(n%i==0){
         sum=sum+i;            //for sum of factors
    }
  }
  if(2*n==sum){
    cout<<n<<"is perfect number";
  }
  else{
    cout<<n<<"is not a perfect number";
  }
    */



// a no. is prime or not
  int n,i,count=0;
  cout<<"enter n:";
  cin>>n;
  for(i=1;i<=n;i++){
    if(n%i==0){
        count++; 
    }
  }
  if(count==2){
    cout<<n<<"is a prime number";
  }
  else{
    cout<<n<<"is not a prime number";
  }
    return 0;
}