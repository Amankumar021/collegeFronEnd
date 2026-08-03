#include<iostream>

using namespace std;

int InHandSalary(int salary){
    float pf = (salary*0.1);
    float HRA = (salary*0.05);

    salary = salary - (pf + HRA);

    return salary;
}

int main(){
    int Realsalary;
    cin >> Realsalary;

    // InHandSalary(Realsalary);

    cout << "In hand salary of employee is : " << InHandSalary(Realsalary) << endl;

    return 0;

}