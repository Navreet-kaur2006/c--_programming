#include<iostream>
using namespace std;
int main(){
    int a[7]={1,4,5,7,6,8,2};
    for(int i=0;i<7;i++){
        cout<<a[i]<<endl;
}  

/*int a[]={2,5,7,9,4};
for(int x:a){                       //modern feature of cpp version 11
    cout<<x<<endl;
}
    */

  /*  float a[5]={2.4,12.7,8,3,9};
    for(float x:a){                //float<->auto
        cout<<x<<endl;
    }
        */

    // for char data type
    /*char a[4]={'A',66,'C',68};
    for(auto x:a){
        cout<<x<<endl;
    }  */
    return 0;
}