//to insert and display student marks using array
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
 
/*Enter the marks of students:12 23 24 15 25
marks of students:
12 23 24 15 25*/