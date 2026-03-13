#include <iostream>
#include <string>
#include <limits>
using namespace std;

int total = 0;
int sub = 0;
double average = 0;
string name;
int marks;
char gender;

void student_details(){
    total = 0; 

    cin.ignore(numeric_limits<streamsize>::max(), '\n');


    cout << "\nEnter student name: ";
    getline(cin, name);

    cout << "\nEnter your gender {M / F}: ";
    cin >> gender;

    if(gender == 'M' || gender == 'm' || gender == 'F' || gender == 'f'){
        cout << "\nEnter total no.of subjects "<<name << " did: ";
        cin >> sub;

        for(int i=0; i < sub ; i ++){
            cout << "\nEnter marks for subject "<< i+1 <<" : ";
            cin >> marks;

            if (100 >= marks && 0 <= marks){
                total += marks;
            }
            else{
                cout << "\nInvalid marks entered!";
                i--;
            }
        }
    }
    else{
        cout << "\nInvalid gender entered!";
    }

}

double avg(){
    if (sub == 0){
        return 0;
    }
    average = double(total) / sub;
    return average;
}

char final_grade(){
    avg();
    if ( 100 >= average && average >= 75){
        return 'A';
    }

    else if ( 74 >= average && average >= 65){
        return 'B';
    }

    else if ( 64 >= average && average >= 55){
        return 'C';
    }

    else {
        return 'F';
    }
}
void finalising_grade(){
    cout << "\n==========STUDENT MANAGEMENT SYSTEM==========\n";
    cout << "\nStudent name: "<< name;
    cout << "\nGender: "<< gender;
    cout << "\nTotal number of subjects: "<< sub;
    cout << "\nTotal marks: "<< total;
    cout << "\nAverage: "<<avg();
    cout << "\nGrade: "<< final_grade();
    cout << "\n===============================================";

}




int main(){
    while (true){
        cout << "\n=====OPTIONS=====\n";
        cout << "1.Add students\n";
        cout << "2.Average\n";
        cout << "3.Final Grade\n";
        cout <<"4.Finalised grading\n";
        cout << "5.Exit\n";

        int option;
        cout <<"Enter an option number: ";
        cin >> option ;

        switch (option){
            case 1:
                student_details();
                break;
            case 2:
                cout << "\n Average: "<< avg() << '\n';
                break;
            case 3:
                cout << "\nFinal Grade: "<< final_grade();
                break;
            case 4:
                finalising_grade();
                break;
            case 5:
                cout << "\nThank you for using our student management system!";
                return 0;
            default:
                cout << "Invalid option entered try again!\n";

           
        }

    }
    return 0;
}