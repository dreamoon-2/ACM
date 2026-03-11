#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cmath>
#include<cstdlib>
#include<queue>
#define itn int
#define ll long long
using namespace std;
int n,m;
int a[100005],b[100005],s[100005];
int main()
{
	n=1;
	while(cin>>s[n])
	n++;
	n--;
	a[++a[0]]=b[++b[0]]=s[1];
	for(int i=2;i<=n;i++)
	{
		a[++a[0]]=s[i];
		if(s[i]>a[a[0]-1]){
			a[0]--;
			a[upper_bound(a+1,a+a[0]+1,s[i],greater<int >())-a]=s[i];
		}
		b[++b[0]]=s[i];
		if(s[i]<=b[b[0]-1]){
			b[0]--;
			b[lower_bound(b+1,b+b[0]+1,s[i])-b]=s[i];
		}
	}
	printf("%d\n%d\n",a[0],b[0]);
	return 0;
}	
