#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cstdlib>
#include<map>
using namespace std;
long long a[200001],c,s;
int n;
map<long long,int> b;
int main()
{
	cin>>n>>c;
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		b[a[i]]++;
		a[i]-=c;
	}
	for(int i=1;i<=n;i++)
	s+=b[a[i]];
	cout<<s<<endl;
	return 0;
} 
