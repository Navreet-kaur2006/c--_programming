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
  /*int *p=new int[20];

  delete []p;

p=new int [40];
*/


//ARITHMETIC OPERATIONS
/*int A[5]={2,4,6,8,10};
int *p=A;
cout<<*p<<endl;      //*p=derefferencing

p++;
cout<<*p<<endl;

p--;
cout<<*p<<endl;

cout<<p<<endl;
cout<<p+2<<endl;

cout<<*p<<endl;
cout<<*(p+3)<<endl;
*/


//using for loop
/* int A[5]={2,4,6,8,10};
int *p=A;
cout<<p<<endl;
for(int i=0;i<5;i++){
  //cout<<A+i<<endl;
  //cout<<*(p+i)<<endl;
  //cout<<p[i]<<endl;
  cout<<*p<<endl;
  p++;
}
cout<<p<<endl;
*/


//DISTANCE OPERATION
int A[5]={2,4,6,8,10};
int *p=A,*q=&A[4];

cout<<q-p<<endl;          //distance b/w two elements
cout<<p-q;

    return 0;
}