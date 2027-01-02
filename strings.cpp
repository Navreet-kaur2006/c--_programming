#include<iostream>
using namespace std;
int main(){

    //char s[10]="hello";
    //char S[]={'h','e','l','l','o','\0'};
   // char S[]={65,66,67,68,'\0',69,70};
  // char *S="hello";         (warning)
  /*  string S="hello";
    cout<<S;
    */


// READING AND WRITING A STRING
/*char S[50];
cout<<"enter your name:";
//cin>>S;
//cin.get(S,50);
cin.getline(S,100);
cout<<"welcome "<<S;
*/

/*char S[100];
cout<<"enter your name:";
cin.getline(S,100);
cout<<"welcome "<<S<<endl;

char S2[100];
cout<<"enter your name again:"<<endl;
cin.getline(S2,100);
cout<<"welcome "<<S2;
*/


char S[100];
cout<<"enter your name:";
cin.get(S,100);
cout<<"welcome "<<S<<endl;

cin.ignore();

char S2[100];
cout<<"enter your name again:"<<endl;
cin.get(S2,100);
cout<<"welcome "<<S2;


    return 0;
}