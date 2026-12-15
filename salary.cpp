#include<iostream>
using namespace std;
int main(){
    float basicsalary;
    float percentallow;
    float percentdeduct;
    float netsalary;
    cout<<"enter bs ,pa and pd: ";
    cin>>basicsalary>>percentallow>>percentdeduct;
    netsalary=basicsalary+basicsalary*percentallow/100-basicsalary*percentdeduct;
    cout<<"netsalary is: "<<netsalary;
    return 0;
}