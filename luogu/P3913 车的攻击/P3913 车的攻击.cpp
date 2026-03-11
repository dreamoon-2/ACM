#include<bits/stdc++.h>
using namespace std;
unordered_map<int,bool> a;
unordered_map<int,bool> b;
int main()
{
	long long n,m,x,y,sum1=0,sum2=0;
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=m;i++){
		scanf("%d %d",&x,&y);
		if(!b[x]){
			b[x]=1;
			sum1++;
		} 
		if(!a[y]){
			a[y]=1;
			sum2++;
		}
		//cout<<sum1<<' '<<sum2<<endl;
	}
	printf("%lld",n*n-(n-sum1)*(n-sum2));
	return 0;
 } 
