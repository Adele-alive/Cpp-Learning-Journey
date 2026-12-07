/*
Summary: n cigarettes, k butts can exchange for 1 new cigarette. Output max smoked.

Pitfalls:
1. Infinite Loop: Use `while (n >= k)`, not `while (n > 0)`. 
   If n < k, no new cigarettes can be exchanged, loop must stop.
2. Double Counting: Initialize `total = n`. Only add newly exchanged cigarettes in the loop.
3. Update Logic: `n = n % k + add` (remaining butts + butts from newly smoked cigarettes).

Commit Message: Add P1150 - Mastered while loop and modulo logic
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
	int n, k, add, tot;
	cin >> n >> k;
	tot = n;
	
	while (n >= k){
		add = n / k;
		tot += add;
		n = n % k + add;
	}
	cout << tot;
	return 0;
}
