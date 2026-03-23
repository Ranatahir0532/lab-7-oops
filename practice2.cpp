#include <iostream>
using namespace std;
class shape{
    public:
    void draw(){
        
    }
};
class circle:public shape{
public:    
    void draw(){
    cout<<"    . . . ."<<endl;
 cout<<"  .         ."<<endl;
cout<<" .           ."<<endl;
cout<<"  .         ."<<endl;
cout<<"    . . . ."<<endl;

  
    }
};

class rectangle:public shape{
    public:
    void draw(){
        cout<<" ------------------ "<<endl;
        cout<<"|                  |"<<endl;
        cout<<"|                  |"<<endl;
        cout<<" ------------------ "<<endl;
    }
};
int main() {
   circle obj;
   obj.draw();
   rectangle obj2;
   obj2.draw();
    return 0;
}