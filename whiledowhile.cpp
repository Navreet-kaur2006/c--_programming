#include<iostream>                  //to display n numbers
using namespace std;
int main(){
    int n,i=1;
    cout<<"enter n:";
    cin>>n;
  /*  while(i<=n){
        cout<<i<<endl;
        i++;
    }  */

    //same with do while
    do{
        cout<<i<<endl;
        i++;
    }while(i<=n);
    
    return 0;
}