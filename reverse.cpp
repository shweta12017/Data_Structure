//to reverse the element of an array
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
cout<<"Reverse array:";
for(int i=n-1;i>=0;i--)
{
cout<<arr[i]<<" ";
}
return 0;
}

/*enter the array size:5
enter values in array:12 23 45 56 78
Reverse array:78 56 45 23 12*/
