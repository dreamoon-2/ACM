#include<bits/stdc++.h>
using namespace std;
int n,m; 
int b[105];
string s;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,x,t,k,pos;
	cin>>n>>m;
	vector<vector < int > > a(n);
	for(int i=1;i<=n;i++){
		cin>>k;
		for(int j=1;j<=k;j++){
			cin>>x;
			a[i].push_back(x);
		}
	}
	pos=1;
	for(int i=1;i<=m;i++){
		cin>>t>>x;
		if(!t){
			pos=a[pos][x-1];
		}
		else if(t==1){
			b[x]=pos;
			cout<<pos<<endl;
		}
		else{
			pos=b[x];
		}
	}
	cout<<pos;
	return 0;
}
