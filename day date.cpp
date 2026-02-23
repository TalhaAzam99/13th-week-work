#include <iostream>
using namespace std;
struct date 
{
    int day;
    int month;
    int year;
};
struct phonebook
{
    string name;
    string city;
    string telephone;
    date d;   
};
int main() 
{
    phonebook p;
    cout<<" Enter Name: ";
    getline(cin, p.name);
    cout<<"\n Enter City: ";
    getline(cin, p.city);
    cout<<"\n Enter Telephone Number: ";
    getline(cin, p.telephone);
    cout<<"\n Enter Day: ";
    cin>>p.d.day;
    cout<<"\n Enter Month: ";
    cin>>p.d.month;
    cout<<"\n Enter Year: ";
    cin>>p.d.year;
    cout<<"\n--- Phonebook Details ---"<<endl;
    cout<<"Name: "<<p.name<<endl;
    cout<<"City: "<<p.city<<endl;
    cout<<"Telephone: "<<p.telephone<<endl;
    cout<<"Date: "<<p.d.day<<"/"<<p.d.month<<"/"<<p.d.year;
    return 0;
}

