#include<iostream>
using namespace std;
class employee{
public:
virtual double calculatesalary(){
  return 0;  
}
};
class manager:public employee{
public:
double basesalary;
double allowance;
double deduction;

 public:
 manager(double b,double a,double d){
     basesalary=b;
     allowance=a;
     deduction=d;
 }
 double calculatesalary(){
     return (basesalary+allowance)-deduction;
 }
};
class devloper:public employee{
public:
double salary;
double bonus;
double overtime;
double deduction;
devloper(double s,double b,double o,double d){
    salary=s;
    bonus=b;
    overtime=o;
    deduction=d;
}
double calculatesalary(){
    return (salary+bonus+overtime)-deduction;
    
}
};
class intern:public employee{
 public:    
    double stripend;
    double bonus;
    double deduction;
 public:
intern(double s,double b,double d){
    stripend=s;
    bonus=b;
    deduction=d;
}
double calculatesalary(){
    return (stripend+bonus)-deduction;
}
 
};
int main() {
    employee* e;
   manager obj(200000,4000,5000);
   devloper obj2(150000,7000,900,7000);
   intern obj3(50000,700,600);
   e=&obj;
    cout<<"manager's salary:"<<e->calculatesalary()<<endl;
   e=&obj2;
    cout<<"devloper's salary:"<<e->calculatesalary()<<endl;
   e=&obj3;
    cout<<"intern's salary:"<<e->calculatesalary()<<endl;
   
   


    return 0;
}