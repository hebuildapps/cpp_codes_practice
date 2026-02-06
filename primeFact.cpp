#include<bits/stdc++.h>
using namespace std;


void primeFactorization(int n)
{
	// O(N) -> O(sqrt(N))
	int temp = n;
	for(int i = 2; i*i <= n; i++)
	{
		while(temp % i == 0)
		{
			cout << i << ' ';
			temp /= i;
		}
	}
	if(temp != 1)
		cout << temp;
	cout << endl;
}


int main()
{
	int n;cin >> n;
	primeFactorization(n);
}