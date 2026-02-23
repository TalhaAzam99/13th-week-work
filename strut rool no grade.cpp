#include <iostream>
using namespace std;
struct Student
{
    int rollNo;
    float marks;
    float average;
    char grade;
};
int main()
{
    Student s;
    cout<<" Enter Roll Number: ";
    cin>>s.rollNo;
    cout<<"\n Enter Marks: ";
    cin>>s.marks;
    s.average=s.marks;
    if(s.marks>=80)
    {
    	s.grade='A';
	}  
    else if(s.marks>=60)
    {
    	s.grade='B';
	}
    else if(s.marks>=40)
    {
    	s.grade='C';
	}
    else
    {
    	 s.grade='F';
	}
    cout<<"\nStudent Details: "<<endl;
    cout<<"Roll Number: "<<s.rollNo<<endl;
    cout<<"Marks: "<<s.marks<<endl;
    cout<<"Average: "<<s.average<<endl;
    cout<<"Grade: "<<s.grade<<endl;
    return 0;
}

