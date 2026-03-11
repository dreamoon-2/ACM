#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;

#define segdd(x) x?x(tr.push_back((seg){}),x=tr.size()-1)
const int N =2e5+5;
const int M =+5;
using namespace std;
ll a[N];
int n,m,num;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T,x,ans,pd,l,r,t=0;
    string s,str;
    cin>>n>>m;
    cin>>s;
    if(n==1){
    	rep(i,1,m) cout<<s;
	}
	else if(n==2){
		if(s[0]==s[1]){
			cout<<s;
			rep(i,1,m-1) cout<<s[0];
		}
		else rep(i,1,m) cout<<s;
	}
	else{
		for(int i=1;i<n;i++){
	    	if(s.substr(0,i)==s.substr(n-i,i)) t=i;
		}
		if(t)
		str=s.substr(t,n-t);
		else
		str=s;
		cout<<s;
		rep(i,1,m-1) cout<<str;
	}
    
	return 0;
}
