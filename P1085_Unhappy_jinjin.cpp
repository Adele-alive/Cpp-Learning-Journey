/*
 [NOIP 2004 Popularization] Unhappy Jinjin
 Input: 7 lines, day = school hours a + extra-class hours b (0 <= a,b < 10)
 Unhappy if a+b > 8; the larger the total, the more unhappy
 Output the earliest day (1..7) with max total > 8, or 0 if never unhappy
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
	int a,b,sum[7],unhappy[7];
	bool un = false;
	for (int i = 0; i <= 6; i++){
		cin >> a >> b;
		sum[i] = a+b;
		unhappy[i] = 0;
		if (sum[i] > 8){
			unhappy[i] = sum[i] - 8;
		}
	}
	
	int largest = sum [0];
	for (int i = 1; i <= 6; i++){
		if (sum[i] > largest){
			largest = sum[i];
			un = true;
		}
	}
	
	if (un == true){
		for (int i = 0; i <= 6; i++){
	 		if (sum[i] == largest){
				cout << i + 1;
				break;
			}
		}
	}
	else{
		cout << 0;
	}
	return 0;
}
