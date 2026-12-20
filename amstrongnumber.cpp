#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int n,r,sum=0,m;
    cout<<"enter n:";
    cin>>n;
    m=n;
    while(n>0){
        r=n%10;
        n=n/10;
        sum=(sum+(r*r*r));
    }
    //cout<<sum;
    if(sum==m){
        cout<<m<<" is an amstrong number";
    }
    else{
        cout<<m<<" is not an amstrong number";
    }
    return 0;
}
