#include <iostream>
using namespace std;

int main(){
    int sub1,sub2,sub3,sub4,sub5;

    do {
        cout << "Subject 1 (0-100): ";
        cin >> sub1;
    } while (sub1 < 0 || sub1 > 100);

    do {
        cout << "Subject 2 (0-100): ";
        cin >> sub2;
    } while (sub2 < 0 || sub2 > 100);

    do {
        cout << "Subject 3 (0-100): ";
        cin >> sub3;
    } while (sub3 < 0 || sub3 > 100);

    do {
        cout << "Subject 4 (0-100): ";
        cin >> sub4;
    } while (sub4 < 0 || sub4 > 100);

    do {
        cout << "Subject 5 (0-100): ";
        cin >> sub5;
    } while (sub5 < 0 || sub5 > 100);


    cout<<endl<<"Result : "<<endl;

    int Total=sub1+sub2+sub3+sub4+sub5;
    cout<<"Total marks = "<<Total<<endl;

    float percent=(Total*100)/500.0;
    cout<<"Average Percentage is = "<<percent<<"%"<<endl;

    if(percent>=90)
        cout<<"Grade A+"<<endl;
    else if(percent>=80)
        cout<<"Grade A"<<endl;
    else if(percent>=70)
        cout<<"Grade B+"<<endl;
    else if(percent>=60)
        cout<<"Grade B"<<endl;
    else if(percent>=50)
        cout<<"Grade C"<<endl;
    else if(percent>=40)
        cout<<"Grade D"<<endl;
    else if(percent>=35)
        cout<<"Grade E"<<endl;
    else
        cout<<"Sorry You are fail :"<<endl;
    return 0;
}