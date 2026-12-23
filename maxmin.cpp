//to find max and min element in given array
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
int max=arr[0];
for(int i=1;i<7;i++)
{
if(arr[i]>max)
{
max=arr[i];
}
}
cout<<"Maximum element of array is: "<<max<<endl;
int min=arr[0];
for(int i=1;i<7;i++)
{
if(arr[i]<min)
{
min=arr[i];
}
}
cout<<"Minimum element of array is: "<<min<<endl;
return 0;
}

/*enter the elements in array:
12 23 36 65 54 47 78
Maximum element of array is: 78
Minimum element of array is: 12*/