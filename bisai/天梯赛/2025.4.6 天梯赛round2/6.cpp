#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,x,y,t,T;
	cin>>T;
	while(T--){
		cin>>n;
		x=y=0;
		for(int i=1;i<=3;i++){
			x+=n%10;
			n/=10;
		}
		for(int i=1;i<=3;i++){
			y+=n%10;
			n/=10;
		}
		cout<<(x==y?"You are lucky!":"Wish you good luck.")<<endl;
	}
	return 0;
}
