/*
YTA - Sắp xếp dãy số

Nhập vào dãy số thực. In ra dãy đã được sắp xếp tăng dần, giảm dần.

Input
- Dòng 1 chứa giá trị n (1 ≤ n ≤ 1000)
- Dòng 2 chứa n số thực a1, a2, ..., an

Output
- Dòng 1 là dãy a sau khi được sắp xếp tăng dần
- Dòng 2 là dãy a sau khi được sắp xếp giảm dần

Sample Input
4
3.00 2.00 4.00 1.00

Sample Output
1.00 2.00 3.00 4.00
4.00 3.00 2.00 1.00
*/



//c1
#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () {
	ll n;
	cin >> n;
	double a[n];
	
	for (ll i = 0; i < n; ++i) {
		cin >> a[i];
	}
	
	cout << fixed << setprecision(2);
  
	for (ll i = 0; i < n; ++i) {
		for (ll j =  0; j < n - 1; ++j) {
			if (a[j] < a[j + 1]) {
				double t = a[j];
				a[j] = a[j + 1];
				a[j + 1] = t;
			}
		}
	}
	
	for (ll i = n - 1; i >= 0; --i) {
		cout << a[i] << ' ';
	}
	cout << "\n";
	
	for (ll i = 0; i < n; ++i) {
		cout << a[i] << ' ';
	}
	

	return 0;
	
}


//c2

#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () {
	ll n;
	cin >> n;
	double a[n];
	
	for (ll i = 0; i < n; ++i) {
		cin >> a[i];
	}
	
	cout << fixed << setprecision(2);
	
	// sort(đầu, cuối, so sánh)
		//greater<kdl>() : giảm dần
		//less<kdl>() : tăng dần (mặc định)
	
	sort(a, a + n, less<double>());
	for (ll i = 0; i < n; ++i) {
		cout << a[i] << ' ';
	}
	
	cout << "\n";
	
	sort(a, a + n, greater<double>());
	for (ll i = 0; i < n; ++i) {
		cout << a[i] << ' ';
	}
	
	return 0;
	
}
