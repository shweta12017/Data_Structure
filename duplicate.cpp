//to find duplicate element in an array
#include<iostream>
using namespace std;
int main()
{
 int arr[100],n;
 cout<<"enter the array size:";
 cin>>n;
 cout<<"enter values in array:";
 for(int i=0; i<n; i++)
 { 
  cin>>arr[i];
}
cout<<"Duplicate element:";
for(int i=0;i<n;i++)
{
for(int j=i+1;j<n;j++)
{
if(arr[i]==arr[j])
{
cout<<arr[i]<<endl;
break;
}}
}
return 0;
}

/*enter the array size:5
enter values in array:45 56 75 75 84
Duplicate element:75*/
