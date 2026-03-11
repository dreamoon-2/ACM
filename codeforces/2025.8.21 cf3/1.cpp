#include<bits/stdc++.h>
#define endl "\n"
#define YES cout<<"YES"<<endl
#define NO cout<<"NO"<<endl
#define No cout<<"No"<<endl
#define Yes cout<<"Yes"<<endl
#define ENDL cout<<endl
#define dbg(x) cout<<#x<<':'<<x<<' '
#define ll long long
#define PII pair<int ,int >
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
const int N =2e5+5;
const int M =+5;
using namespace std;
int main()
{
	int T,n,m;
	string s,s1,s2;
	cin>>T;
	while(T--){
		cin>>n;
		cin>>s;
		cin>>m;
		cin>>s1>>s2;
		string sx;
		rep(i,0,s2.size()-1){
			if(s2[i]=='D') s+=s1[i];
			else sx+=s1[i];
		}
		dep(i,sx.size()-1,0){
			cout<<sx[i];
		}
		cout<<s<<endl;
	}
	return 0;
}
