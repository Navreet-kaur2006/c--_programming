//taking name of user
#include<iostream>
using namespace std;
int main()
{
    string name;
    cout<<"May i Know your name please: ";
    //cin>>name;  //read single name
    getline(cin,name);// read names more than one word
    cout<<"hello "<<name;

    return 0;

}