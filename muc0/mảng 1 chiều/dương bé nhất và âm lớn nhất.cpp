/*
Nhập mảng a n phần tử 
Tìm số âm lớn nhất, số dương nhỏ nhất
*/

#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () 
{
	ll n; 	
	ll a[100];
	cin >> n;

	for (ll i = 0; i < n; ++i) {
			cin >> a[i];
	}
	
	ll am_max = -1;
	ll duong_min = -1;
	
	for (ll i = 0; i < n; ++i) {
		
		if (a[i] < 0) {
			if (a[i] > am_max || am_max == -1) 
				am_max = a[i];
		}
		
		if (a[i] > 0) {
			if (a[i] < duong_min || duong_min == -1) 
				duong_min = a[i];
		}
	}
		
		if (am_max == -1) cout << "\nMang khong chua so am";
		else cout << "Am max: " << am_max << "\n";
		
		if (duong_min == -1) cout <<"\nMang khong chua so duong";
		else cout << "Duong min: " << duong_min << "\n";
		
		return 0;
	}
	


