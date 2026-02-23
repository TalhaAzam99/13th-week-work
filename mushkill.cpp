#include <iostream>
using namespace std;
struct dimension 
{
    float length;
    float width;
};
struct results 
{
    float area;
    float perimeter;
};
struct rectangle 
{
    dimension d;
    results r;
};
int main() 
{
    rectangle rect;
    cout<<" Enter length: ";
    cin>>rect.d.length;
    cout<<"\n Enter width: ";
    cin>>rect.d.width;
    rect.r.area=rect.d.length*rect.d.width;
    rect.r.perimeter=2*(rect.d.length+rect.d.width);
    cout<<"\n--- Rectangle Results ---"<<endl;
    cout<<"Area: "<<rect.r.area<<endl;
    cout<<"Perimeter: "<< rect.r.perimeter<<endl;
    return 0;
}

