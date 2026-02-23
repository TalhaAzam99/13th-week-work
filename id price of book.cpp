#include <iostream>
using namespace std;
struct Book
{
    int id;
    int pages;
    float price;
};
int main()
{
    Book b[5];
    int i,maxIndex=0;
    for(i=0;i<5;i++)
    {
        cout<<"\n Enter details of Book "<<i+1<<endl;
        cout<<" Enter ID: ";
        cin>>b[i].id;
        cout<<" Enter Pages: ";
        cin>>b[i].pages;
        cout<<" Enter Price: ";
        cin>>b[i].price;
    }
    for(i=1;i<5;i++)
    {
        if(b[i].price>b[maxIndex].price)
        {
            maxIndex=i;
        }
    }
    cout<<"\n Most Costly Book Details:"<<endl;
    cout<<" ID: "<<b[maxIndex].id<<endl;
    cout<<" Pages: "<<b[maxIndex].pages<<endl;
    cout<<" Price: "<<b[maxIndex].price<<endl;
    return 0;
}

