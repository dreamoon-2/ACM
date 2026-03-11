#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=5e5+5;
int n,m;
int a[N];
signed main()
{
	int x,y,l,r,k,t;
	string s,str,s2;
	char c1,c2;
	cin>>n;
	cin>>str;
	int op;
	rep(i,1,n){
		cin>>op;
		if(op==1){
			cin>>s;
			t=str.find(s);
			cout<<t<<endl;
		}
		else if(op==2){
			cin>>s>>s2;
			t=str.find(s);
			if(t==-1){
				cout<<str<<endl;
				continue;
			}
			str.erase(t,s.size());
			str.insert(t,s2);
			cout<<str<<endl;
		}
		else{
			cin>>c1>>c2>>s;
			string sx;
			sx+=c1;
			sx+=c2;
			l=0;
			while(1){
				t=str.find(sx,l);
				if(t==-1) break;
				l=t+s.size();
				str.insert(t+1,s);
			}
			cout<<str<<endl;
		}
	}
}
