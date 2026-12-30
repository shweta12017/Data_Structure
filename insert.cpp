//to insert an element at a specified position in an array
#include<iostream>
using namespace std;
int main()
{
 int arr[100],n;
 cout<<"enter the array size:";
 cin>>n;
 cout<<"enter values in array";
 for(int i=0; i<n; i++)
 { 
  cin>>arr[i];
}
int num,pos;
cout<<"enter the insertion element:";
cin>>num;
cout<<"Enter the position:";
cin>>pos;
for(int i=n-1,i>=pos-1,i--)   //working on array right to left and shift the element to right for vacant the position
{
arr[i+1]=arr[i];   //shifting array
}
arr[pos-1]=num;   //adding number at position
n++;
cout<<"array after insertion:"<<endl;
for(int i=0;i<n;i++)
{
cout<<arr[i]<<" ";
}
return 0;
}

/*Enter number of elements: 10
Enter array elements: 12 23 45 56 78 89 47 14 25 58
Enter element to insert: 66
Enter position to insert: 5
Array after insertion: 12 23 45 56 66 78 89 47 14 25 58 */

