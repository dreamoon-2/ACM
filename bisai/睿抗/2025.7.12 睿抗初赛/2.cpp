#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
int main(){
	int T,n,x,v,t,k,m,d,c,num,sum,s,y;
	cin>>T;
	while(T--){
		cin>>n>>s;
		num=sum=0;
		rep(i,1,n){
			cin>>x>>y;
			if(x==1) num++;
			sum+=y;
		}
		if(num>=(n+1)/2) cout<<"1 ";
		else cout<<"0 ";
		if(sum-s>=50){
			cout<<'1'<<endl;
		}
		else cout<<'0'<<endl;
	}
	return 0;
} 
