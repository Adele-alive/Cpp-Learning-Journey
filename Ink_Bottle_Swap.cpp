//Read two integers `a`, `b` (volumes of red and blue ink in ml). Print two lines: the volumes before the swap, then after the swap.

#include <iostream>
using namespace std;

int main(){
    int a,b,c;
    cin>>a>>b;
    cout<<"a="<<a<<" b="<<b<<endl;
    c=a;
    a=b;
    b=c;
    cout<<"a="<<a<<" b="<<b;
}
