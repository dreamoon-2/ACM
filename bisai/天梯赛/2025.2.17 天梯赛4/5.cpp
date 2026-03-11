#include<bits/stdc++.h>
using namespace std;
int a[24];
int main()
{
	int n,m,k,x,t;
	double f;
	for(int i=0;i<=23;i++) cin>>a[i];
	while(1){
		cin>>x;
		if(x>=0&&x<=23){
			cout<<a[x]<<' ';
			if(a[x]>=50) cout<<"Yes"<<endl;
			else cout<<"No"<<endl;
		}
	}
	return 0;
}
