#include<bits/stdc++.h>
using namespace std;
int b[1005];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T,n,m,x,y,maxn;
	cin>>T;
	while(T--){
		cin>>n;
		fill(b+1,b+1002,0);
		maxn=0;
		for(int i=1;i<=n;i++){
			cin>>x;
			b[x]++;
			maxn=max(x,maxn);
		}
		x=0;
		for(int i=1;i<=1000;i++){
			if(i==maxn){
				if(b[i]%2){
					x=1;
				}
				break;
			}
			else if(b[i]==1){
				x=1;
				break;
			}
			else if(b[i])
			b[i+1]+=b[i]-2;
		}
		if(x) cout<<"No"<<endl;
		else cout<<"Yes"<<endl;
	}
	return 0;
}

