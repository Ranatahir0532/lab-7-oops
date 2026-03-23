#include <iostream>
using namespace std;
class vehicle{
public:
virtual void enginestart(){
    cout<<"vehicle engine is starting"<<endl;
}
};
class bike:public vehicle{
public:
void enginestart(){
    cout<<"bike engine is starting"<<endl;
}
};
class car:public vehicle{
public:
void enginestart(){
    cout<<"car engine is starting"<<endl;
}
};
class truck:public vehicle{
public:
void enginestart(){
    cout<<"truck engine is starting"<<endl;
}
};
int main(){
    vehicle *v;
    bike b;
    truck t;
    car c;
    v=&b;
    v->enginestart();
    v=&t;
     v->enginestart();
    v=&c;
     v->enginestart();
    
    return 0;
}