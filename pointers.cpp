#include<iostream>
using namespace std;
int main(){
   /* int x=7;
    int *p;
    p=&x;
    cout<<x<<endl;
    cout<<&x<<endl;
    cout<<p<<endl;
    cout<<&p<<endl;
    cout<<*p<<endl;
    */


// dynamic memory allocation in heap
  /* int *p=new int[5];
  p[0]=12;
  p[1]=13;
  cout<<p[1]<<endl;

  delete []p;
  p=nullptr;
  */

  /*int size;
  cout<<"enter number of elements: ";
  cin>>size;
  int A[size];
  cout<<sizeof A<<endl;  */
  
  //if i want to change size afterwards
  int *p=new int[20];

  delete []p;

p=new int [40];
    return 0;
}