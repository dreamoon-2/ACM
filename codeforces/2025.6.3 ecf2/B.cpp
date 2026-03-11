#include<bits/stdc++.h>
#define YES cout<<"YES"<<endl;
#define NO cout<<"NO"<<endl;
#define ll long long
#define PTT pair<int ,int >;
const int N =+5;
const int M =+5;
using namespace std;
int f[50],a[4];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,x,k,t,m;
	cin>>T;
	f[1]=1,f[2]=2;
	for(int i=3;i<=10;i++){
		f[i]=f[i-1]+f[i-2];
	}
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=m;i++){
			cin>>a[0]>>a[1]>>a[2];
			sort(a,a+3);
			if(a[0]>=f[n]&&a[2]>=f[n]+f[n-1]) cout<<'1';
			else cout<<'0'; 
		}
		cout<<endl;
		
	}
	return 0;
}
