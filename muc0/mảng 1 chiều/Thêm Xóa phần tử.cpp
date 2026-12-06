#include <bits/stdc++.h>
#define ll long long

using namespace std;


void Them_X_DauMang (ll &n, ll a[], ll x) {
	for (ll i = n; i > 0; --i) {
		a[i] = a[i - 1];
	}
	a[0] = x;
	n++;
}

void Them_X_CuoiMang (ll &n, ll a[], ll x) {
	a[n] = x;
	n++;
}

void Xoa_Ptu_DauMang (ll &n, ll a[]) {
	for (ll i = 0; i < n - 1; ++i) {
		a[i] = a[i + 1];
	}
	n--;
}

void Xoa_Ptu_CuoiMang (ll &n, ll a[]) {
	n--;
}

void Them_X_Tai_ViTriK (ll &n, ll a[], ll x, ll k) {
	for (ll i = n; i > k; --i) {
		a[i] = a[i - 1];
	}
	a[k] = x;
	n++;
}

void Xoa_Ptu_Tai_ViTriK (ll &n, ll a[], ll k) {
	for (ll i = k; i < n - 1; ++i) {
		a[i] = a[i + 1];
	}
	n--;
}

void Them_X_Truoc_SoAmDauTien(ll &n, ll a[], ll x) {
	ll vt = -1;
	
	for (ll i = 0; i < n; ++i) {
		if (a[i] < 0) {
			vt = i;
			break;
		}
	}
	
	if (vt == -1) return;
	
	for (ll i = n; i > vt; --i) {
		a[i] = a[i - 1];
	}
	
	a[vt] = x;
	n++;
	
}

void Xoa_TatCaSoChan (ll &n, ll a[]) {
	for (ll i = 0; i < n; ++i) {
		if (a[i] % 2 == 0) {
			
			for (ll j = i; j < n - 1; ++j) {
				a[j] = a[j + 1];
			}
			n--;
			i--;
		}
	}
}

void Them_X_Sau_TatCaSoLe (ll &n, ll a[], ll x) {
	for (ll i = 0; i < n; ++i) {
		if (a[i] % 2 != 0) {
			for (ll j = n; j > i; --j) {
				a[j] = a[j - 1];
			}
			a[i + 1] = x;
			n++;
			i++;
		}
	}
}


int main () 
{
	ll n; 	
	ll a[100];
	cin >> n;

	for (ll i = 0; i < n; ++i) {
			cin >> a[i];
	}

}
	

