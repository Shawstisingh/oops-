#include <iostream>
using namespace std;
class number{
    public:
    int x;
    number(int a){
        x=a;
    }
    operator int(){
        return x;

    }
};
int main(){
    int a=10;
    number n=a;
    int b=n;
    cout<<"basic to class"<<n.x<<endl;
    cout<<"class to basic"<<b;
    return 0;
}