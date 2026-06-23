#include<iostream>
#include<iomanip>
#include<string>
using namespace std;

struct student
{
    string name ;
    int rollNo;
    string className;
    int numSubject ;
    string subject[10];
    float marks[10];

    float totalMarks;
    float percentage;
    string grade ;
};

int main(){
    int n;
    cout<<
    "====================================================================\n";
    cout<<"                  GRADING SYSTEM \n";
    cout<<
    "====================================================================\n";

    cout<<"Enter number of student :";
    cin>>n;
    student s[n];

    for(int i=0; i<n; i++){
        cout<<"\nstudent "<<i+1<<"details\n";
        cin.ignore();
        
        cout<<"Enter Name :";
        getline(cin,s[i].name);

        cout<<"Enter Roll Number :";
        cin>>s[i].rollNo;

        cin.ignore();

        cout<<"Enter Class :";
        getline(cin,s[i].className);

        cout<<"Enter Number Of subject :";
        cin>>s[i].numSubject;
        s[i].totalMarks = 0;
        for(int j=0; j<s[i].numSubject;j++){
            cin.ignore();
            cout<<"\nEnter Subject Name "<<j+1<<" ";
               getline(cin,s[i].subject[j]);

               cout<<"Enter Marks in "<<s[i].subject[j]<<": ";
               cin>>s[i].marks[j];

               s[i].totalMarks += s[i].marks[j];

        }
        s[i].percentage =(s[i].totalMarks / (s[i].numSubject * 100))*100;


        if(s[i].percentage >= 90)
        s[i].grade = "A+";
        else if( s[i].percentage >= 80)
          s[i].grade = "A";
        else if(s[i].percentage >= 70)
        s[i].grade = "B+";
        else if(s[i].percentage >=60)
        s[i].grade = "B";
        else if(s[i].percentage >= 50)
        s[i].grade = "C";
        else if(s[i].percentage >= 40)
        s[i].grade = "D";
        else 
        s[i].grade = "F";
    
    }
    cout<<
    "\n\n====================================================================";
    cout<<"\n                  STUDENT REPORT TABLE\n";
    cout<< left
    <<setw(20)<<"Name"
    <<setw(10)<<"roll No"
    <<setw(12)<<"Class"
    <<setw(12)<<"percent"
    <<setw(10)<<"Grade"
    <<endl;
    cout<<
    "------------------------------------------------------------------------\n";
    for(int i=0; i<n; i++){
        cout<< left 
        <<setw(20)<<s[i].name
        <<setw(10)<<s[i].rollNo
        <<setw(12)<<s[i].className
        <<setw(12)<<fixed<<setprecision(2)
        <<s[i].percentage 
        <<setw(10)<<s[i].grade<<endl;
    }
    return 0;
}