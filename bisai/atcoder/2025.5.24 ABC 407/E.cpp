#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=+5;
priority_queue<int > q;
int main()
{
	
	string s;
	ll sum=0,x,t=0,k,y,T,n;
	scanf("%lld",&T);
	while(T--){
		scanf("%lld",&n);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&x,&y);
			q.push(x);
			k=q.top();
			q.pop();
			sum+=k;
			q.push(y);
		}
		printf("%lld\n",sum);
		sum=0;
		while(!q.empty()) q.pop();
	}
	return 0;
}
