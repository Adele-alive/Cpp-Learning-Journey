/*
Summary: Find 5-digit numbers in [10000, 30000] where 3 consecutive 3-digit sub-numbers are all divisible by K. Output them or "No".
Pitfalls:
1. Sub-number Extraction: sub1 = i/100; sub2 = (i/10)%1000; sub3 = i%1000. (Sub-numbers like 020 are treated as 20, standard modulo works perfectly).
2. Flag Marking: Use a bool flag to track if any valid number is found. If not, output "No".
3. Case Sensitivity: Output exactly "No", not "NO" or "no".

GitHub Commit: Add P1151 - Mastered digit extraction and flag marking
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
	int k;
	cin >> k;
	bool found = false;
	
	for (int i = 10000; i <= 30000; i++){
		int a,b,c;
		a = i/100;
		b = (i/10)%1000;
		c = i%1000;
		if (a%k==0 and b%k==0 and c%k== 0){
			found = true;
			cout << i << endl;
		}
	}
	
	if (found == false){
		cout << "No";
	}
	
	return 0;
}
