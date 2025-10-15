#include <iostream>
using namespace std; 
int main(){
    int a,b,c;
    cout<< "enter first number"<<endl;
    cin>>a;
    cout<<"Enter secod number: "<<endl;
    cin>>b;
    cout<<"Enter third number: "<<endl;
    cin>>c;

    if (a==b && b==c){
        cout<<"All the three numbers are equals.";
    }else{
         if (a>b && a>c && b>c){
            cout<<a<<" is the largest number among these three."<<endl;
         }
         else if(b>a && b>c ){
            cout<<b<<" is largest number"<<endl;
         }
         else if (c>a && c>b){
            cout<<c<<" is largest one among these three numbers.";
         }else{
            cout<<"invalid input !";
         }
    }
}




    return 0;
}