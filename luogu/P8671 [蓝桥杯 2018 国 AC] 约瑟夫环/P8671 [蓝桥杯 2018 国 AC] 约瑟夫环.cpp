#include<bits/stdc++.h>
using namespace std;
int main()
{
	int s=0,n,k,m;
	cin>>n>>k;
	for(int i=2;i<=n;i++){
		s=(s+k)%i;
	}
	cout<<s+1;
	return 0;
}
