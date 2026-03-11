#include<bits/stdc++.h>
using namespace std;
int b[100000000];
int main()
{
	int t,n,m,j;
	cin>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		for(j=1;j<=m;j++)
		{
			if(n%j!=j-1){
				cout<<"Yes"<<endl;
				break;
			}
		}
		if(j==m+1) cout<<"No"<<endl;
	}
	return 0;
}
