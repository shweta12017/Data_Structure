// to count even and odd elements in an array:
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
int countEven=0;
int countOdd=0;
for(int i=0; i<n; i++)
 { 
  if(arr[i]%2==0)
  {
    countEven+=1;
  }
  else
  {
    countOdd+=1;
  }
}
cout<<"Number of even elements:"<<countEven<<endl;
cout<<"Number of odd elements:"<<countOdd<<endl;
return 0;
}

/*enter the array size:8
enter values in array:12 23 45 56 78 89 36 25
Number of even elements:4
Number of odd elements:4*/