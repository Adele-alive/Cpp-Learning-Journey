/*
 [NOIP 2004 Senior] 

 Start of each month: mom gives 300, and Jinjin spends budget[i] (0 <= budget[i] < 350).
 If 300 + carry < budget[i] in month i, the plan fails: print -i (the first such month).
 Otherwise, right after the 300 arrives she deposits all full hundreds and keeps the rest:
   deposit_i = (carry + 300 - budget[i]) / 100 × 100, then carry = (same value) mod 100.
 Year end: mom returns every deposit plus 20%.
 Output: carry + 1.2 × sum(deposit_i), or -i in the failing case.
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
	int pre, storemum, hand, sum;
	bool survival = true;
	hand = 0;
	storemum = 0;
	
	for (int i = 0; i <= 11; i++){
		cin >> pre;
		hand += 300;
		if ((hand - pre) < 0){
			survival = false;
			cout <<"-"<< i+1;
			break;
		}
		else{
			storemum += ((hand - pre) / 100) * 100;
			hand = (hand - pre) % 100;
		}
	}
	if (survival == true){
		sum = hand + storemum*1.2;
		cout << sum;
	}
	return 0;
}
