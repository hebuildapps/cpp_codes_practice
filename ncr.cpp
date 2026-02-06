#include<bits/stdc++.h>

using namespace std;


const int mx = 1e6 + 1;
const int mod = 1e9 + 7;

long long fact[mx];
long long invFact[mx];


long long binExpo(long long x , long long y , int mod)
{
        long long prod = 1;

        x = x % mod;

        while(y > 0)
        {
                int bit = y % 2;

                if(bit == 1)
                        prod = (prod * x)%mod;

                y /= 2;
                x = (x*x)%mod;
        }


        // O(log2(y))

        return prod;
}

int mod_inverse(int b , int mod)
{
        return binExpo(b , mod - 2 , mod);
}



int ncr(int n , int r , int mod)
{
	if(r > n || n < 0 || r < 0)
		return 0;

	long long res = (fact[n] * invFact[r])%mod;
	res = (res * invFact[n - r])%mod;
	return res;
}

int main()
{
	// precompute all fact[i] % mod

	fact[0] = 1;

	for(int i = 1 ; i < mx ; i++)
		fact[i] = (fact[i - 1] * i)%mod;

	invFact[mx - 1] = mod_inverse(fact[mx - 1] , mod);

	for(int i = mx - 2 ; i >= 0 ; i--)
		invFact[i] = ((i + 1) * invFact[i + 1])%mod;


	// fact[i] => i! (mod m)

	int q;
	cin >> q;

	while(q--)
	{
		int n , r;
		cin >> n >> r;
		cout << ncr(n, r , mod) << endl;
	}
}