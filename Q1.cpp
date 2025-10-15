#include <iostream>
#include <iomanip>
using namespace std;
int main (){
    float num1,num2;
    cout<<"Enter first number: "<<endl;
    cin>>num1;
    cout<< "Enter second number: "<<endl;
    cin>>num2;
    cout<<fixed<<setprecision(3)<<endl;
    cout<<"Sum of two numbers is = "<<num1 + num2 <<endl;
    cout<<"Difference of two numbers is = "<<num1 - num2 <<endl;
    cout<<"Multiplication of two numbers is = "<<num1 * num2 <<endl;
    cout<<"Devision of two numbers is = "<<num1 / num2 <<endl;

    int new1=num1;
    int new2=num2;
    cout<<"Sum of two numbers is = "<<new1 + new2 <<endl;
    cout<<"Difference of two numbers is = "<<new1 - new2  <<endl;
    cout<<"Multiplication of two numbers is = "<<new1 * new2  <<endl;
    cout<<"Devision of two numbers is = "<<new1 / new2  <<endl;

    return 0;
}