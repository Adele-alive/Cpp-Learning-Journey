/*
Summary: A sequence is "Jolly" if the absolute differences between consecutive elements cover all integers from 1 to n-1.
Pitfalls:
1. Bucket Marking (bool array): Use the absolute difference as the array index (e.g., visited[diff] = true), NOT the loop counter.
2. Range Check: Ensure the difference `d` is between 1 and n-1 before marking.
3. Edge Case: If n == 1, it's always "Jolly". (Output exactly "Jolly" or "Not jolly").

GitHub Commit: Add P1152 - Fixed bucket array index and boundary checks.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
	int n, arr[1005];
	bool found[1005] = {false};
	cin >> n;
	
	for(int i = 0; i <= n - 1; i++){
		cin >> arr[i];
	}
	
	if (n == 1){
		cout << "Jolly";
		return 0;
	}
	else{
		for (int i = 1; i<= n-1; i++){
			if (abs(arr[i] - arr[i-1]) <= n-1){
				found[i] = true;
			}
			else{
				found[i] = false;
			}
		}
	}
	
	for (int i = 1; i <= n-1; i++){
		if (found[i] == false){
			cout << "Not jolly";
			break;
		}
		if (i == n-1){
			cout << "Jolly";
		}
	}
	return 0;
}
