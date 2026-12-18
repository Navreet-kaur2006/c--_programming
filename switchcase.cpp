#include<iostream>
using namespace std;
int main(){
   /* int day;
    cout<<"enter day:";
    cin>>day;
    switch(day){
        case 1:cout<<"mon";
        break;
        case 2:cout<<"tue";
        break;
        case 3:cout<<"wed";
        break;
        case 4:cout<<"thur";
        break;
        case 5:cout<<"fri";
        break;
        case 6:cout<<"sat";
        break;
        case 7:cout<<"sun";
        break;
        default:cout<<"invalid day";
    }  */

   /* int x=1;
    switch(x){
        case 1:cout<<"one";
        break;
        case 2:cout<<"two";
        break;
        case 3:cout<<"three";
        break;
        case 4:cout<<"four";
        break;
        case 5:cout<<"five";
        break;
        case 6:cout<<"six";
        break;
        case 7:cout<<"seven";
        break;
        case 8:cout<<"eight";
        break;
        default:cout<<"invalid no.";

    }
        */

    //menu-driven program for taking a menu option
    cout<<"menu-\n";
    cout<<"1. ADD\n"<<"2. SUB\n"<<"3.MUL\n"<<"4.divide\n";
    int option;
    cout<<"select option:";
    cin>>option;

    int a,b,c;
    cout<<"enter two numbers:";
    cin>>a>>b;

    switch(option){
        case 1:c=a+b;
        break;
        case 2:c=a-b;
        break;
        case 3:c=a*b;
        break;
        case 4:c=a/b;
        break;
        default:cout<<"please enter valid option\n";
    }
    cout<<"result is:"<<c;
    
    return 0;
}