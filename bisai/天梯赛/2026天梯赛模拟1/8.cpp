#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int n,m;
int a[N],b[N];
signed main()
{
	int x,y,l,r,k,t;
	int op;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int q;
	cin>>q;
	while(q--){
		while(1){
			cin>>x;
			if(!x) break;
			b[a[x]]++;
		}
		for(int i=1;i<=1e4;i++){
			if(b[i]){
				cout<<'B'<<i<<'-'<<b[i]<<' ';
			}
			b[i]=0;
		}
		cout<<endl;
	}
}
