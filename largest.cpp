// To find second largest elment in an array:
#include<iostream>
using namespace std;
int main()
{
 int arr[100],n,temp;
 cout<<"enter the array size:";
 cin>>n;
 cout<<"enter values in array:";
 for(int i=0; i<n; i++)
 { 
  cin>>arr[i];
}
for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            if(arr[i]>arr[j])
            {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
cout<<"second Largest element is: "<<arr[n-2];
return 0;
}

/*enter the array size:8
enter values in array:10 40 50 90 80 60 30 20
second Largest element is: 80*/