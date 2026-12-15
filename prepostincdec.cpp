#include<iostream>
using namespace std;
int main(){
   /*   int i=5;
   // i++;                //i++ or ++i works same 
    ++i;
    cout<<i; 
    */

   /* int i=6,j;
    j=++i;          // here ++i and i++ are different
    cout<<j;
*/

   int i=5,j;
   //j=2*++i + 2*i++;
   j=2*i++ + 2*++i;
   cout<<j;

    return 0;
}