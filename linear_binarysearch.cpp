#include <iostream>
using namespace std;
int main() {
   /* int n;
    cout<<"enter n: ";
    cin>>n;
    int a[n];
    cout <<"enter numbers: ";
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    int key;
    cout << "enter key: ";
    cin >> key;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            cout<< "key found at " << i;
            return 0;
        }
    }
    cout << "key not found";
    */



// BINARY SEARCH
int a[10]={6,8,13,17,20,22,25,28,30,35};
int l=0,h=9,key;
cout<<"enter key:";
cin>>key;

while(l<=h){
    int mid=(l+h)/2;
    if(key==a[mid]){
        cout<<"key found at "<<mid;
    }
    else if(l<a[mid]){
        h=mid-1;
    }
    else{
        l=mid+1;
    }
}
cout<<"key not found";
    return 0;
}