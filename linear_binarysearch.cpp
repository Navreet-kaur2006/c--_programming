#include <iostream>
using namespace std;
int main() {
    int n;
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
    return 0;
}