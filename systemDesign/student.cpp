#include<iostream>

using namespace std;

class StudentData{
    private :
        int rollNo;
        int marks;
        char name[20];

    void getinfo(){
        cout << "Enter Roll Number:";
        cin>> rollNo >> endl;
        
        cout << "Enter name";
        cin>> getline(name,20) >> endl;
        
        cout << "Enter Marks :";
        cin >> marks >> endl;
        
    }

    void displayinfo(){
        cout << left 
        << setw(12) << rollNo
        << setw(10) << marks 
        << setw(20) << marks
        << endl;

    }
};

int main(){
    student s[n];

    cout << "enter the no of student entries" << endl;

    cin >> n;

    StudentData(5);
    return 0;
}
    