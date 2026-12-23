#include<iostream>
using namespace std;
int main()
{
int arr[7],i;
cout<<"enter the elements in array:"<<endl;
for( i=0;i<7;i++)
{
cin>>arr[i];
}
int search;
cout<<"searching element: ";
cin>>search;
for( i=0;i<7;i++)
{
if(search==arr[i])
{cout<<"element found at: "<<i<<"th place"<<endl;
}
}
if(i==7)
{
cout<<"element not present in array"<<endl;
}
return 0;
}
