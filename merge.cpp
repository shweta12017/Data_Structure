//to merge two arrays into single array
#include<iostream>
using namespace std;
int main()
{
 int arr1[100],arr2[100],n1,n2;
 cout<<"enter the array size of first array:";
 cin>>n1;
 cout<<"enter values in first array:";
 for(int i=0; i<n1; i++)
 { 
  cin>>arr1[i];
}
cout<<"enter the array size of second array:";
 cin>>n2;
 cout<<"enter values in second array:";
 for(int i=0; i<n2; i++)
 { 
  cin>>arr2[i];
}
int arr3[200],k=0;
for(int i=0;i<n1;i++)
{
    arr3[k] = arr1[i];     //copy the elemnets of array 1 in array 3
    k++;
}
for(int i=0;i<n1;i++)
{
    arr3[k] = arr2[i];     //copy the elemnets of array 2 in array 3
    k++;
}
cout<<"Merged array:"<<endl;
for(int i=0; i<k; i++)
{
    cout<<arr3[i]<<" ";
}
return 0;
}

/*enter the array size of first array:4
enter values in first array:12 23 45 56
enter the array size of second array:4
enter values in second array:89 56 45 76
Merged array:
12 23 45 56 89 56 45 76*/