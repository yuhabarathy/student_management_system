#include <iostream>
using namespace std;

int total = 0;
int sub;
double average;
string name;
int marks;
char gender;

void student_details(){
    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter your gender {M / F}: ";
    cin >> gender;

    if(gender == 'M' || gender == 'm' || gender == 'F' || gender == 'f'){
        cout << "Enter total no.of subjects "<<name << " did: ";
        cin >> sub;

        for(int i=0; i < sub ; i ++){
            cout << "Enter marks for subject "<< i+1 <<" :";
            cin >> marks;
            if (100 >= marks && 0 <= marks){
                total += marks;
            }
            else{
                cout << "Invalid marks entered!";
            }
        }
    }




}

double avg(){
    average = double(total) / sub;
    return average;
}

char final_grade(){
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




int main(){
    student_details();
    cout << avg() << '\n';
    cout << final_grade();

}