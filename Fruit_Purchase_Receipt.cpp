//Read a unit price (decimal, line 1) and a quantity (integer, line 2). 
//Print one line: unit price (2 decimal places), quantity (integer), and total amount (decimal part dropped), separated by spaces.
//When I still didn't know about using printf for standard output, this problem blocked me for a long time lol

#include <iostream>
using namespace std;

int main(){
    int num;
    double price;
    cin>>price>>num;
    printf("%.2lf",price);
    cout<<" "<<num<<" "<<int(price*num);
    return 0;
}
