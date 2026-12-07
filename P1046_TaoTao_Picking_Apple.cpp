/*
 Input: 10 apple heights; TaoTao's max reach height.
 Rule: Stool height is 30cm. Reachable if apple_height <= reach_height + 30.
 Output: Count of reachable apples.
 */

// Note: cin >> cannot be used directly in arithmetic operations. Always initialize variables!

# include <bits/stdc++.h>
using namespace std;

int main(){
	int height[10], totleng, armleng, count = 0;
	for (int i = 0; i <= 9; i++){
		cin >> height [i];
	}
	
	cin >> armleng;
	totleng = armleng + 30;
	
	for (int i = 0; i <= 9; i++){
		if (height[i] <= totleng){
			count += 1;
		}
	}
	cout << count;
	return 0;
}
