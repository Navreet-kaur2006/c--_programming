//basics
// 1) Check whether a number is positive, negative or zero.
// 2) Find the largest of three numbers.
// 3)Check whether a year is a leap year.
// 4) Assign a grade (A, B, C, D or Fail) based on marks.
// 5)Find the GCD of two numbers without a built-in function

#include<iostream>
using namespace std;
int main(){
   /* int n;
    cout<<"enter number:";
    cin>>n;

    if(n<0){
        cout<<n<<" is negative";
    }
    else if(n>0){
        cout<<n<<" is positive";
    }
    else
    cout<<"zero";
    */

  /*int a,b,c;
   cout<<"enter three numbers:";
   cin>>a>>b>>c;

   if(a>b && a>c)
   cout<<a<<" is greater";
   else if(b>a && b>c)
   cout<<b<<" is greater";
   else
   cout<<c<<" is greater";  
   */

  /* int year;
   cout<<"enter year:";
   cin>>year;

   if(year%4==0)
   cout<<year<<" is a leap year";
   else
   cout<<"not a leap year";
   */

   /* int marks;
   cout<<"enter marks:";
   cin>>marks;

   if(marks>85 && marks<=100)
   cout<<"Grade A";
   else if(marks>70 && marks<=85)
   cout<<"Grade B";
   else if(marks>60 && marks<=70)
   cout<<"Grade C";
   else if(marks>45 && marks<=60)
   cout<<"Grade D";
   else
   cout<<"fail";
   */

   /* int a,b;
   cout<<"enter two numbers:"<<endl;
   cin>>a>>b;

   while(a!=b){
    if(a>b)
    a=a-b;
    else 
    b=b-a;
   }
   
   cout<<"GCD of a and b are:"<<a;
   */


//LOOPS:-
//1.) Print the multiplication table of a number.
//2.) Find the sum of the digits of a number.
//3.) Check whether a number is prime.
//4.) Reverse a number and check if it's a palindrome.
//5.) Print a right-angled triangle of stars, then a pyramid.

/*int n;
cout<<"enter a number:";
cin>>n;

cout<<"the multipication table for "<<n<<" is :"<<endl;
for(int i=1;i<=10;i++){
    cout<<n<<"*"<<i<<"="<<n*i;
    cout<<endl;
}
    */


/* int n,sum=0;
cout<<"enter n:";
cin>>n;
for(int i=0;i<=n;i++){
    sum=sum+i;
}
cout<<"sum of "<<n<<" digits is: "<<sum;
*/


/*int n,count=0;
cout<<"enter n:";
cin>>n;
for(int i=1;i<=n;i++){
    if(n%i==0)
    count++;
}
 
if(count==2)
cout<<"prime number";
else
cout<<"not a prime number";
*/


/* int n,r;
cout<<"enter n:";
cin>>n;
int m=n;

int rev=0;

while(n>0){
    r=n%10;
    n=n/10;
    rev=rev*10+r;
}
cout<<"reverse of a number is: "<<rev<<endl;

if(rev==m){
    cout<<rev<<" is a palindrome";
}
else
cout<<"not a palindrome";
*/


/*for(int i=0;i<5;i++){
    for(int j=0;j<i;j++){
        cout<<"*";
    }
    cout<<endl;
}


    return 0;
}
    */



//ARRAYS
//1).Find the sum and average of the elements.
//2.)Find the largest and second largest elements.
//3.)Reverse an array without using a second array.
//4.)Count how many times each element appears.
//5.)Add two 3×3 matrices.


   /* int size;
    cout<<"enter size:";
    cin>>size;

    int A[size];

    cout<<"enter elements of an array:"<<endl;
    for(int i=0;i<size;i++){
        cin>>A[i];
    }

int sum=0;
   for(int i=0;i<size;i++){
    sum=sum+A[i];
   }
   cout<<"sum is :"<<sum<<endl;

   float avg;
   avg=sum/2.0;
   cout<<"average is:"<<avg;
   */


  int A[8]={1,7,3,8,9,2,5,6};
  int max=A[0];

   for(int i=0;i<8;i++){
    if(A[i]>max){
        max=A[i];
    }
   }

   cout<<"largest element of an array is: "<<max;

    return 0;
}