// to delete an element from specified position in an array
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
int pos;
cout<<"Enter the position of deletion element:";
cin>>pos;
for(int i=pos-1;i<n-1;i++)   //working on array from index of position to right
{
arr[i]=arr[i+1];   //shifting array to left
}
n--;
cout<<"array after insertion:"<<endl;
for(int i=0;i<n;i++)
{
cout<<arr[i]<<" ";
}
return 0;
}

/*enter the array size:5
enter values in array:12 23 45 56 78
Enter the position of deletion element:2
array after insertion:
12 45 56 78*/
