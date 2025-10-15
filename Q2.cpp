#include <iostream>
#include <iomanip> // for setprecision
using namespace std;

int main() {
    int totalMarks;
    int a, b, c, d, e;

    cout << "Enter marks for five subjects: " << endl;
    cin >> a >> b >> c >> d >> e;

    cout << "Enter total marks: " << endl;
    cin >> totalMarks;

    int sum = a + b + c + d + e;

    double percentage = (static_cast<double>(sum) / totalMarks) * 100;
    cout << fixed << setprecision(2);
    cout << "Your percentage is = " << percentage << "%" << endl;
    if (percentage<=100 && percentage >=0){
        if (percentage>=90){
            cout<<"Your have got A-Grade.";
        }
        else if (percentage>=80){
            cout<<"Your have got B-Grade.";
        }
        else if (percentage>= 70){
            cout<<"Your have got C-Grade.";
        }
        else if(percentage>= 60){
            cout<<"Your have got D-Grade.";
        }
        else if (percentage>=50){
            cout<<"Your have got E-Grade.";
        }
        else{
            cout<<"Fail, Try next time.";
        }
    }else{
        cout<<"Invalide Percentage...!!!"<<endl;
    }
    return 0;
}