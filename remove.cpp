//To remove duplicate elemnts in an array:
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
for(int i=0;i<n;i++)
{
for(int j=i+1;j<n;j++)
{
if(arr[i]==arr[j])
{
for(int k=j;k<n-1;k++)
{
    arr[k] = arr[k+1];
}
n--;   //remove array size by 1
j--;    //check new position element again
}}}
cout<<"array after removed duplicate elements: ";
for(int i=0; i<n; i++)
 { 
  cout<<arr[i]<<" ";
}
return 0;
}

/*enter the array size:8
enter values in array:12 56 84 12 53 56 90 84
array after removed duplicate elements: 12 56 84 53 90*/