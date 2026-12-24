#include<iostream>
using namespace std;
int main(){
    int A[2][3]={{1,5,8},{3,7,9}};
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            cout<<A[i][j];
        }
        cout<<endl;
    }
    return 0;
}