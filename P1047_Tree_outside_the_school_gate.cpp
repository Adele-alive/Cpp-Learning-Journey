/*
[NOIP 2005 Popularization Group]
Summary: Road length L (trees at positions 0 to L). M intervals removed. Output remaining.
Pitfalls:
1. Total trees = L + 1 (don't forget index 0).
2. Local bool arrays have garbage values. Must use a loop to initialize them to true.
3. Allocate array size 10005 to prevent Out of Bounds.
GitHub Commit: Add P1047 - Mastered bool array tagging & manual initialization
*/

#include <bits/stdc++.h>
using namespace std;

int main(){
	int l,m,u,v,count = 0;
	cin >> l >> m;
	bool not_removed[10005];
	for(int i = 0; i <= 10004; i++){
		not_removed[i] = false;
	}
	
	for(int i = 0; i < m; i++){
		cin >> u >> v;
		for (int j = u; j <= v; j++){
			if (not_removed[j] == false){
				not_removed[j] = true;
				count += 1;
			}
		}
	}
	
	cout << l - count + 1;
	return 0;
}
