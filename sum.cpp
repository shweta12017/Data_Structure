#include<iostream>
using namespace std;
int main()
{
int arr[7];
cout<<"enter the elements in array:"<<endl;
for(int i=0;i<7;i++)
{
cin>>arr[i];
}
int sum=0;
for(int i=0;i<7;i++)
{
sum+=arr[i];
}
cout<<"sum of all elements: "<<sum<<endl;
cout<<"average of all elements: "<<sum/7<<endl;
return 0;
}
