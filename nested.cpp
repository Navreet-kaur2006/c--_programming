//max of three no.
#include<iostream>
#include<math.h>                 //for quad.equation
using namespace std;
int main(){
    /*  int a,b,c;
    cout<<"enter a,b and c:";
    cin>>a>>b>>c;
    if(a>b && a>c){
        cout<<a<<"is greater";
    }
    else{
        if(b>a && b>c){                          //elseif can also be used here
            cout<<b<<"is greater";
        }
        else{
            cout<<c<<" is greater";
        }
    }
     */

//to check nature of quadratic equation
/* int a,b,c,d,r1,r2;
cout<<"enter a,b and c:";
cin>>a>>b>>c;

d=b*b-4*a*c;

if(d==0){
    r1=-b/(2*a);
    cout<<"roots are real and equal"<<r1;
}
else{
    if(d>0){
        r1=(-b+sqrt(d)/(2*a));
        r2=(-b-sqrt(d)/(2*a));
        cout<<"roots are real and unequal"<<r1<<" "<<r2;
    }
    else{
        cout<<"imaginary";
    }
}
*/


//grades of students
/* int m1,m2,m3,total;
float avg;
cout<<"enter m1,m2 and m3:";
cin>>m1>>m2>>m3;
total=m1+m2+m3;
avg=total/3;

if(avg>=60){
    cout<<"Grade A";
}
else{
    if(avg>=35 && avg<=60){
        cout<<"Grade B";
    }
    else{
        cout<<"Grade C";
    }
}
    */


// calculate discount
float bill,disamount;
cout<<"enter bill amount:";
cin>>bill;

if(bill>=5000){
    disamount=bill-bill*20/100.0;
    cout<<"amount to pay is:"<<disamount;
}
else{
    if(bill>=2000 && bill<5000){
        disamount=bill-bill*10/100.0;
        cout<<"amount to pay is:"<<disamount;
    }
    else{
        disamount=bill-bill*5/100.0;
        cout<<"amount to pay is:"<<disamount;
    }
}

return 0;
}