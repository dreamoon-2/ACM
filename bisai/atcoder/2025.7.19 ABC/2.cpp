#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define _rep(i,x,n) for(int i=x;i<n;i++)
#define _dep(i,x,n) for(int i=n-1;i>=x;i--)
#define PII pair<int,  int >
#define dbg(x) cout<<#x<<' '<<x<<endl
 
#define add(t) t?t:(tr.push_back((PST){}),t=tr.size()-1)
using namespace std;
const int N =2e5+5;
const int M =2e5+5;
int n,m,rt[N],nn,a[N],b[N];
int main()
{
	string s;
	int x=0;
	cin>>s;
	rep(i,0,s.size()-1){
		if(s[i]=='#'){
			if(x){
				cout<<x<<','<<i+1<<endl;
				x=0;
			}
			else x=i+1;
		}
	}
	return 0;
}

