#include<iostream>
#include<string>
using namespace std;
class multiply{
public:
int multi(int a,int b){
 return a*b;      
}
int multi(int a,int b,int c){
    return a*b*c;
}
int multi(double a,double b){
    return a*b; 
}
};
int main(){
    multiply obj1;
    cout<<"two integers:"<<obj1.multi(1,2)<<endl;
    cout<<"three integers:"<<obj1.multi(2,3,4)<<endl;
    cout<<"two floating values:"<<obj1.multi(2.3,3.4)<<endl;
}