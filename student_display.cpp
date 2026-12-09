#include <iostream>
using namespace std;

int main()
{
int rollno[5];
cout<<"Enter roll number:";

for(int i=0;i<5;i++)
{
cin>>rollno[i];
}
cout<<"Entered roll numbers are:";
for(int i=0;i<5;i++)
{
cout<<rollno[i]<<"\n";
}
return 0;
