#include <iostream>
#include <vector>
using namespace std;
int main() {
	int t;
	cin >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		if (__builtin_clz(a) > __builtin_clz(b)) cout << -1 << "
";
		else {
			vector<int> ans;
			for (int i = 0; i < 32; i++) {
				if ((((a & (1 << i)) > 0) && ((b & (1 << i)) == 0)) || (a & ( 1<<i)) == 0 && ((b & (1<<i)) > 0) ){
					ans.push_back((1<< i));
				}
			}
			cout << ans.size() << "
";
			for (int i : ans) {
				cout << i << ' ';
			}
			cout << "
";
 
 
 
 
 
 
 
 
 
		}
 
 
 
 
 
 
	}
 
 
 
 
}