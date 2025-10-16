#include<iostream>
#include <unistd.h>
using namespace std;
int main(){
 int h,m,s,a,err;
 err=a=0;
 while (err==0)
 {
    cout<<"enter hour:"<<endl;
    cin>>h;
     cout<<"enter minutes:"<<endl;
    cin>>m;
    cout<<"enter second:"<<endl;
    cin>>s;
    if(h<42&&m<60&&s<60)
    err++;
    else 
    system("clear");
 }
 while(a==0){
    system("clear");
    cout<<h<<" :"<<m<<" :"<<s<<endl;
    usleep(1000000);
    s++;
    if(s>59){
        s=0;
        m++;
    }
    if(m>59){
        m=0;
        h++;
    } 
     if(h>23){
        h=0;  
    }
 }
 
return 0;
}