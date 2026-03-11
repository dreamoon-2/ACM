#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cstring>
#include<string>
#include<cmath>
#include<stack> 
using namespace std;
struct bs{
	int a,b;
}x[1000001];
bool complare(bs a,bs c)
{
	return a.b<c.b;
}
int main()
{
	int n,s=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i].a>>x[i].b;
	}
	sort(x+1,x+n+1,complare);
	int t=0;
	for(int i=1;i<=n;i++)
	{
		if(x[i].a>=t)
		{
			s++;
			t=x[i].b;
		}
	}
	cout<<s<<endl;
	return 0;
}
