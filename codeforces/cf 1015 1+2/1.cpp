#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	int T,n,m,x=1,t,k,sum,num,l,r,y;
	cin>>T;
	for(int i=1;i<=T;i++){
		cin>>n;
		if(n%2){
			cout<<n<<' '<<x;
			for(int i=2;i<=n-1;i++){
				cout<<' '<<i;
			}
			cout<<endl;
		}
		else cout<<"-1"<<endl;
	}
	return 0;
}
