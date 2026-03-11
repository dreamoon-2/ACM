#include<bits/stdc++.h>
using namespace std;
inline int gcd(int x,int y){
	return y?gcd(y,x%y):x;
}
int main()
{
	int n,m,T,x,y;
	cin>>T;
	for(int i=1;i<=T;i++){
		cin>>x>>y;
		if(x<2){
			printf("Case #%d: 0/1\n",i);
		}
		else{
			n=x*(x-1);
			m=(x+y)*(x+y-1);
			x=gcd(n,m);
			printf("Case #%d: %d/%d\n",i,n/x,m/x);
		}
	}
	return 0;
}
