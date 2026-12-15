/* #include<iostream>           //enum is used to define group of constants under one name
using namespace std;
enum day{mon,tue,wed,thurs,frien,sat,sun};     //if mon=2then tue3.....on
enum dept{CSE=1,IT,ME,ECE};
int main(){
    day d;
    d=sat;
    cout<<d<<endl;
    dept D;
    D=CSE;
    cout<<D;
    return 0;
}
    */

    //typedef= is used to make program more redable by defining our own datatypes
#include<iostream>
using namespace std;
typedef int marks;
int main(){
    marks m1,m2,m3;
    m1=80;
    m2=85;
    m3=90;
    cout<<m3;

    return 0;
}