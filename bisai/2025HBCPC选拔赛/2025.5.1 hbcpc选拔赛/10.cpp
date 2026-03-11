#include<bits/stdc++.h>
#define ll long long
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =2e5+5;
int n,m,T;
ll a[N],to[N],b[N];
int main()
{
	int x,num=0,beg,pos;
	cin>>T;
	while(T--){
		cin>>n>>beg;
		for(int i=1;i<=n;i++){
			cin>>to[i];
		}
		fill(b,b+n+1,0);
		b[beg]=1;
		for(int i=beg;;i=to[i]){
			if(b[to[i]]) {
				cout<<b[to[i]]-1<<endl;
				break;
			}
			b[to[i]]=b[i]+1;
		}
	}
	return 0;
}
