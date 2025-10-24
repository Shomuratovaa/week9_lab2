#include <iostream>
#include <iomanip>

using namespace std;

int main() {

    int num_students;
    cout<<"Enter the number of students (1-100):";
    cin>>num_students;

    if (num_students < 1|| num_students>100) {
        cout<<"Invalid number of students! Program exit!"<<endl;
        return 0;
    }

    int grade;
    int sum = 0;
    for (int i=0; i<num_students; i++) {
        cout<<"Enter grade for student"<<i+1<<"(1 to 100):";
        cin>>grade;

        if (grade<0 || grade>100) {
            cout<<"Invalid grade! Please enter again!"<<endl;
            i--;
            continue;
        }
        sum += grade;
    }

    double average = 1.0*sum/num_students;

    cout<<fixed<<setprecision(2);
    cout<<"The average grade is"<<average<<endl;
    return 0;
}

