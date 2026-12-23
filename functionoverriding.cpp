#include<iostream>
using namespace std;

class parent{
    public:
    virtual void show(){
        cout<<"this is parent class"<<endl;
    }
};
class child : public parent{
    public:
    void show() override{
        cout<<"this is child class"<<endl;
    }
};
int main(){
    child obj;
    obj.show();
    return 0;
    
}