#include <iostream>
#include <vector>
#include <string>
#include <algorithm> // sort, max, min, lower_bound, etc.
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <queue>
#include <deque>
#include <stack>
#include <cmath>
#include <numeric>   // accumulate, gcd, lcm
#include <utility>   // pair
 
using namespace std;
 
int main() {
		int m, s;
		cin >> m >> s;
		if (s == 0) {
			if (m == 1) { cout << "0 0"; }
			else { cout << "-1 -1"; }
		}
		else{
 
		string lar = "";
		string smol = "";
		int ls = s;
		while (ls >= 9) {
			lar += "9";
			ls -= 9;
		}
		if (ls != 0) lar += to_string(ls);
 
		if (lar.size() > m) cout << "-1 -1";
		else {
			while (lar.size() != m) {
				lar += "0";
			}
 
 
 
 
			smol = lar;
			reverse(smol.begin(), smol.end());
			if (smol[0] == '0') {
				smol[0] = '1';
				auto iter = smol.begin();
				iter++;
				while (*iter == '0') {
					iter++;
				}
				(*iter)--;
			}
			cout << smol +" " + lar;
 
		}
 
		
 
 
 
 
 
	}
 
 
 
 
}