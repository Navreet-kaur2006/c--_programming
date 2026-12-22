#include<iostream>
using namespace std;
int main(){
   /* int arr[6]={1,2,3,4,5,7},sum=0;
    for(int i=0;i<6;i++){
        cout<<arr[i]<<endl;
        sum=sum+arr[i];
    }
    cout<<"sum is:"<<sum;
    */

    //maximum element of an array
   /* int arr[7]={4,8,6,9,5,2,7};
    int max=arr[0];

    for(int i=1;i<7;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    cout<<"maximum element is: "<<max;
    */



    //minimum element of an array
    int arr[7]={4,8,6,9,5,2,7};
    int min=arr[0];        

    for(int i=1;i<7;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<"minimum element is: "<<min;
    return 0;
}