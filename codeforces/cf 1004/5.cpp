#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll sum;
struct node{
	ll t,v,s;
	bool operator < (const node &x) const {
		//if(x.s==s) return x.v<v;
		return x.s<s;
	}
}b[200005];
int main()
{
	ll n,x=0,T,m,k,t,l,r;
	string s;
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m>>t;
		s.clear();
		x=l=r=0;
		while(n>0||m>0){
			if(n>=m){
				if(l+1-r>t){
					m--;
					s+='1';
					if(m==-1){
						x=1;
						break;
					}
				}
				n--;
				s+='0';
				l++;
			}
			else{
				if(r+1-l>t){
					n--;
					s+='0';
					if(n==-1){
						x=1;
						break;
					}
				}
				m--;
				s+='1';
				r++;
			}
		}
		if(x) cout<<"-1"<<endl;
		else cout<<s<<endl;
	}
	return 0;
}
