#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int a[100005];
int gcd(int x,int y){
	return y?gcd(y,x%y):x;
}
int main()
{
	int T,n,x,y,k,s;
	cin>>T;
	while(T--){
		scanf("%d%d%d",&n,&x,&y);
		k=gcd(x,y);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			a[i]%=k;
		}
		sort(a+1,a+n+1); 
		s=a[n]-a[1];
		for(int i=1;i<=n;i++){
			s=min(s,a[i]+k-a[i+1]);
		}
		cout<<s<<endl;
	}
	return 0;
}
