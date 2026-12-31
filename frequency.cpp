// to find frequency of each element in an array:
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
int count=1;
if(arr[i] == -1)     //avoid count element again which is already counted
    continue;
for(int j=i+1;j<n;j++)
{
if(arr[i]==arr[j])
{
count++;
arr[j] = -1;   //its show that element is already counted
}
}
cout<<arr[i]<<" occurs "<<count<<" times"<<endl;
}
return 0;
}


/*enter the array size:8
enter values in array:12 56 84 12 53 56 12 84
12 occurs 3 times
56 occurs 2 times
84 occurs 2 times
53 occurs 1 times*/