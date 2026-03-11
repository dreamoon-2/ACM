#include<bits/stdc++.h>
#define int long long
#define rep(I,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e5+5;
int a[N];
int n,m;
signed main()
{
	int T,k,t,sum;
	cin>>T;
	string s;
	while(T--){
		cin>>s;
		int pd=0;
		rep(i,0,s.size()-1){
			if(i&&s[i]=='*'&&s[i-1]=='>') pd=1;
			else if(i&&s[i]=='<'&&s[i-1]=='>') pd=1;
			else if(i&&s[i]=='<'&&s[i-1]=='*') pd=1;
			else if(i&&s[i]=='*'&&s[i-1]=='*') pd=1;
		}
		if(pd){
			cout<<"-1"<<endl;
		}
		else{
			if(s=="*") cout<<'1'<<endl;
			else{
				n=s.size();
				t=0,sum=0;
				rep(i,0,s.size()-1){
					if(s[i]=='*') sum++;
					if(s[i]!='<'){
						t=i;
						break;
					}
					
				}
				cout<<max(t+sum,n-t)<<endl;
			}
		}
	}
}

