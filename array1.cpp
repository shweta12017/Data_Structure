#include<iostream>
using namespace std;
int main()
{
 int marks[5];
 cout<<"Enter the marks of students:";
 for(int i=0; i<5; i++)
 { 
  cin>>marks[i];
}
  
 cout<<"marks of students:"<<endl;
 for(int i=0;i<5;i++)
 {
  cout<<marks[i]<<" ";
 }
}
 
