#include <iostream>
using namespace std;
class rectangle{
public:
int area(double w,double h){
    return w*h;
}
};
class circle{
public:
int area(double r){
    return 3.14*r*r;
}
};
class square{
public:
int area(double s){
    return s*s;
}
};
int main() {
   circle obj;
   cout<<"area of cicle:"<<obj.area(4.5)<<endl;
   rectangle obj1;
   cout<<"area of rectangle:"<<obj1.area(3.4,5.6)<<endl;
   square obj2;
   cout<<"area of square:"<<obj2.area(5.6)<<endl;
    return 0;
}