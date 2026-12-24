#include<iostream>
using namespace std;
int main(){
    /*int A[2][3]={{1,5,8},{3,7,9}};
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cout<<A[i][j];
        }
        cout<<endl;
    */


// sum of two matrices
/*int A[2][3]={{2,5,9},{7,3,6}};
int B[2][3]={{6,3,4},{9,5,2}};
int C[2][3];
for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        C[i][j]=A[i][j]+B[i][j];
       cout<<C[i][j]<<" ";
    }
   cout<<endl;
}
   */

   //subtract two matrices
  /* int A[2][3]={{2,5,9},{7,3,6}};
int B[2][3]={{6,3,4},{9,5,2}};
int C[2][3];
for(int i=0;i<2;i++){
    for(int j=0;j<3;j++){
        C[i][j]=A[i][j]-B[i][j];
       cout<<C[i][j]<<" ";
    }
   cout<<endl;
}  */


//using for each loop
   /* int A[2][3]={{1,2,3},{4,5,6}};
for(auto& x:A){
    for(auto& y:x){
        cin>>y;
    }
}
    for(auto& x:A){
    for(auto& y:x){
        cout<<y;
    }
    cout<<endl;
}
    */


    //WAP to calculate average of all the elements in an array
    int A[30],n;
    float sum=0.0,average;

    cout<<"enter number of elements: "<<endl;
    cin>>n;

    cout<<"enter numbers:"<<endl;
    for(int i=0;i<n;i++){
        cin>>A[i];
    }

    for(int i=0;i<n;i++){
        sum=sum+A[i];
    }
    cout<<"sum of elements is: "<<sum<<endl;

    average=sum/2;
    cout<<"average of all elements in an array is: "<<average;

    return 0;
}