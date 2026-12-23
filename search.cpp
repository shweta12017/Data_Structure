//search element in an array
#include<iostream>
using namespace std;

int main()
{
int arr[7],i;
cout<<"enter the elements in array:"<<endl;
for( i=0;i<7;i++)
{
cin>>arr[i];
}

int search;
int found=0;
cout<<"searching element: ";
cin>>search;
for( i=0;i<7;i++)
{
if(search==arr[i])
{cout<<"element found at: "<<i<<"th index"<<endl;
    found=1;
    break;
}
}
if(found==0)
{
cout<<"element not present in array"<<endl;
}
return 0;
}

/*enter the elements in array:
15 45 56 86 95 75 12
searching element: 75
element found at: 5th index*/