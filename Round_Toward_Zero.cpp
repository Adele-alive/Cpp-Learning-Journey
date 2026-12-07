//Read a single-precision float, round it toward zero (positive values round down, negative values round up), and print the resulting integer. 
//Hint: use an explicit type cast, since `(int)x` already truncates toward zero.
//First time round I skipped the hint and dumbly wrote an `if` to test the sign; only after the teacher's reminder did it click.

#include <bits/stdc++.h>
using namespace std;
int main(){
    double a;
    cin>>a;
    printf("%d",int(a));
    return 0;
}
