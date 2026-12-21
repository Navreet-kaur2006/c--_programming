#include<iostream>
using namespace std;
int main(){
    int arr[6]={1,2,3,4,5,7},sum=0;
    for(int i=0;i<6;i++){
        cout<<arr[i]<<endl;
        sum=sum+arr[i];
    }
    cout<<"sum is:"<<sum;
    return 0;
}