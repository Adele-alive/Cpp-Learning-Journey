/*
NOIP 2002 Junior, Problem 1
 beginner simulation / loop accumulation
 Task: Given k (1 ≤ k ≤ 15), find the smallest n such that `1 + 1/2 + … + 1/n > k`.
 Approach: Loop n from 1 upward, adding `1.0/n` to a running sum; stop and print n once the sum exceeds k.
 Key points:
  - The condition is **strictly greater than** k — `>=` fails at k = 1, where S = 1 exactly.
  - Use `double`, not `float`; with ~1.8M terms a float sum stalls as small terms underflow the mantissa.
  - About 1.8×10⁶ iterations worst case — plain O(n) is enough, no binary search or closed form needed.
Sample: k = 1 → 2 (S₂ = 1.5)
Fixed loop limit error, finally got AC!!!
*/

#include <bits/stdc++.h>
using namespace std;
int main(){
    int k;
    double tot = 0;
    cin>>k;
    for (int n = 1; ;n++){
        tot += 1.0/n; // Remember: for a floating-point result, both the numerator and denominator must be of type double/float.
        if (tot>k){
            cout<<n;
            break;
        }
    }
    return 0;
}
