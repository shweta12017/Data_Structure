//sum and average of elements of array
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

/*enter the elements in array:
15 23 36 65 54 47 78
sum of all elements: 318
average of all elements: 45*/