/*
Nhập mảng a n phần tử sao cho các số chẵn số kẻ xen kẽ nhau
*/


// c1
#include <bits/stdc++.h>
#define ll long long

using namespace std;

bool KiemTra_ChanLe_XenKe (ll x , ll y) {
	if (x % 2 == 0) {
		if (y % 2 != 0) return true;
		else return false;
	}
	else {
		if (y % 2 == 0) return true;
		else return false;
	}
}

void Nhap_Mang1C_CLXK(ll n, ll a[])
{
	cout << "a[0] = "; 
	cin >> a[0];
	
	for (ll i = 1; i < n; ++i)
	{
		do
		{
			cout << "a[" << i << "] = "; 
			cin >> a[i];
			
			if (!KiemTra_ChanLe_XenKe(a[i - 1], a[i])) {
				cout << "Nhap sai. Hay nhap lai!\n";
				}
			
		} while (!KiemTra_ChanLe_XenKe(a[i - 1], a[i]));
	}
	
}

int main () 
{
	ll n;
	cout << "So phan tu: ";
	cin >> n;
	
	ll a[n];
	
	Nhap_Mang1C_CLXK(n, a);
	
	return 0;
}





// c2
/*
Nhập mảng a n phần tử sao cho các số chẵn số kẻ xen kẽ nhau
*/

#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () 
{
	ll n;
	cout << "So phan tu: ";
	cin >> n;
	
	ll a[n];
	
	cout << "a[0] = "; 
	cin >> a[0];
	
	for (ll i = 1; i < n; ++i)
	{
		do
		{
			cout << "a[" << i << "] = "; 
			cin >> a[i];
			
			if (a[i - 1] % 2 == a[i] % 2 ) {
				cout << "Nhap sai. Hay nhap lai!\n";
				}
			
		} while (a[i - 1] % 2 == a[i] % 2 );
	}
	
	return 0;
}


