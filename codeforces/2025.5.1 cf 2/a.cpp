#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ll n,T;
	cin>>T;
	while(T--){
		cin>>n;
		n--;
		cout<<(n%2?(n+1)*(n/2+1)/2:n*(n/2+1)/2)+1<<endl;
	}
}
