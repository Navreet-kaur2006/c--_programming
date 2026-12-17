#include<iostream>
using namespace std;
int main(){
    int a=5,b=7,i=5;
    if(a>b && ++i<b){     //if a>b is false then 2nd condition will not be checked          
    
    }                      //if 1st condition is true then 2nd will be checked
    cout<<i;
}