#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =2e5+5;
int n,m;
ll a[N],b[N];
int main()
{
	ll sum=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	} 
	for(int i=1;i<=n;i++){
		cin>>b[i];
		sum+=min(a[i],b[i]);
	}
	cout<<sum;
	return 0;
}
