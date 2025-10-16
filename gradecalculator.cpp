#include<iostream>
using namespace std;
int main(){
int marks;
char grade;
cout<<"enter your score";
cin>>marks;
if (marks >=0 && marks<=100){
switch (marks/10){
    case 10:
case 9:
grade='A';
break;
case 8:
grade= 'B';
break;
case 7:
grade='c';
break;
case 6:
grade='D' ;
break;
case 5:
grade='E';
break;
default:
grade='f';
break;}
cout<<"your grade is:"<<grade<<endl; 
 }
else {
    cout<<"invalid score card"<<endl;
}
return 0;
}