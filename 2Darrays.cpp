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
    /*int A[30],n;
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

    */



// Multiplication of 2 matrices
/*int a[10][10], b[10][10], mult[10][10], r1, c1, r2, c2, i, j, k;

 cout << "Enter rows and columns for first matrix: ";
 cin >> r1 >> c1;
 cout << "Enter rows and columns for second matrix: ";
 cin >> r2 >> c2;

 if (c1!=r2)
 {
 cout<<"Cant be Multiplied";
 return 0;
 }


 // Storing elements of first matrix.
 cout << endl << "Enter elements of matrix 1:" << endl;
 for(i = 0; i < r1; ++i)
 for(j = 0; j < c1; ++j)
 {
 cout << "Enter element a" << i + 1 << j + 1 << " : ";
 cin >> a[i][j];
 }

 // Storing elements of second matrix.
 cout << endl << "Enter elements of matrix 2:" << endl;
 for(i = 0; i < r2; ++i)
 for(j = 0; j < c2; ++j)
 {
 cout << "Enter element b" << i + 1 << j + 1 << " : ";
 cin >> b[i][j];
 }


 // Multiplying matrix a and b and storing in array mult.
 for(i = 0; i < r1; ++i)
 for(j = 0; j < c2; ++j)
 {
 mult[i][j]=0;
 for(k = 0; k < c1; ++k)
 {
 mult[i][j] += a[i][k] * b[k][j];
 }
 }

 // Displaying the multiplication of two matrix.
 cout << endl << "Output Matrix: " << endl;
 for(i = 0; i < r1; ++i)
 for(j = 0; j < c2; ++j)
 {
 cout << " " << mult[i][j];
 if(j == c2-1)
 cout<<endl;
 */

 int A[10][10],B[10][10],r1,c1,r2,c2,i,j,k,mult[i][j];
 cout<<"enter rows and columns of matrix 1:";
 cin>>r1>>c1;

 cout<<endl<<"enter rows and columns for matrix 2:";
 cin>>r2>>c2;

 while(r1!=c2){
    cout<<"cannot be multiplied";
    return 0;
 }

 cout<<"enter elements of matrix 1:";

 for(int i=0;i<r1;i++){
    for(int j=0;j<c1;j++){
        cout<<"enter element of a"<<i+1<<j+1<<":";
        cin>>A[i][j];
    }
    cout<<endl;

 }

 cout<<"enter elements of matrix 2:";
 for(int i=0;i<r2;i++){
    for(int j=0;j<c2;j++){
        cout<<"enter elements of b"<<i+1<<j+1<<":";
        cin>>B[i][j];
    }
    cout<<endl;
 }
//multiplying matrix a and b
for(i=0;i<r1;i++){
    for(int j=0;j<c2;j++){
        mult[i][j]=0;
        for(int k=0;k<c1;k++){
            mult[i][j]=mult[i][j]+A[i][k] * B[k][j];

        }
    }}
     // Displaying the multiplication of two matrix.
 cout << endl << "Output Matrix: " << endl;
 for(i = 0; i < r1; ++i)
 for(j = 0; j < c2; ++j)
 {
 cout << " " << mult[i][j];
 if(j == c2-1)
   cout<<endl;
    return 0;
}
}
