/*
 China Electronics Society, Level 1, 201909

 Input: one line with n apples, a worm that eats one apple every x hours, and y hours elapsed.
 The worm finishes whole apples one at a time, so whole apples eaten = ceil(y / x),
 or (y + x - 1) / x when done with integers.
 Output: the intact apples left, n minus that number, never below 0.
 Sample: n=10, x=4, y=9 gives 10 - ceil(9/4) = 10 - 3 = 7.
*/

#include <bits/stdc++.h>
using namespace std;
int main() {
	int n, x, y;
	cin >> n >> x >> y;
	double w = n - ceil(1.0*y/x); // the result of y/x is still an integer, so needs multipilcation with 1.0 to change to double type using for ceil(double x)
	if (w < 0) {
		w = 0; // prevent output < 0
	}
	cout << w << endl;
	return 0;
}
