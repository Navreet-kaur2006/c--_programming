#include<iostream>                     //wap a pregram to print
using namespace std;                    //1234
int main(){                             //5678
/* int count=1;                            //9 10 11 12
for(int i=0;i<=3;i++){                  //13 14 15 16
    for(int j=0;j<=3;j++){
        cout<<count<<" ";
        count++; 
    }
    cout<<endl;
}          
    */
   
    
    // print   *  **  ***   ****

/*for(int i=0;i<=3;i++){
    for(int j=0;j<=i;j++){           //or if(i>=j)
        cout<<"*"<<" ";
    }
    cout<<endl;
}   */


// print ****  ***  **  *
/*int i,j;
for(i=0;i<=3;i++){
    for(j=0;j<=3;j++){      //j=i if i=1,j=1 *
        if(i>j){
            cout<<" ";
        }
        else
        cout<<"*";
    }
    cout<<endl;
}  
    */


/*  for(int i=0;i<=3;i++){
       for(int j=0;j<=3;j++){
        if((i+j)>=3){
            cout<<"*";
        }
        else{
            cout<<" ";
        }
    }
    cout<<endl;
}
    */



// draw a square *
/*for(int i=0;i<=3;i++){
    for(int j=0;j<=3;j++){
        cout<<"*"<<" ";
    }
    cout<<endl;
}   */





/*for(int i=0;i<5;i++){
    for(int j=0;j<5;j++){
        if(i>j){
        cout<<" ";
        }
        else
        cout<<"*";
        }
        cout<<endl;
    } 
   */
   int n;
   cout<<"enter n:";
   cin>>n;
   for(int i=0;i<n;i++){
    for(int j=0;j<n-i;j++){
       // if((i+j)>=n){
         //   cout<<" ";
        //}
        //else
        cout<<"*";

    }
    cout<<endl;
   }
return 0;   
}     
