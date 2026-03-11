#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
#include<string>
#include<cstring>
#include<cmath>
#define ll long long
#define el t<<1
#define er t<<1|1
using namespace std;
int s[200005];
int n,m;
struct node{
	int l,r,v,b,mid;
}a[1000005];
void up(int t)
{
	a[t].v=a[el].v+a[er].v;
}
void build(int t,int l,int r)
{
	a[t].l=l;a[t].r=r;
	a[t].mid=(l+r)>>1;
	if(l==r)
	{
		if(s[l-1]=='0')
		a[t].v=0;
		else
		a[t].v=1;
		return ;
	}
	build(el,l,a[t].mid);
	build(er,a[t].mid+1,r);
	up(t);
}
void down(int t)
{
	a[el].b+=a[t].b;
	a[er].b+=a[t].b;
	if(a[t].b&&a[t].b%2)
	{
		a[el].v=(a[el].r-a[el].l+1)-a[el].v;	
		a[er].v=(a[er].r-a[er].l+1)-a[er].v;
	}
	a[t].b=0;
}
void update(int t,int l,int r)
{
	if(l<=a[t].l&&a[t].r<=r)
	{
		a[t].b++;
		a[t].v=(a[t].r-a[t].l+1)-a[t].v;
		return ;
	}
	//cout<<t<<' '<<a[t].l<<' '<<a[t].r<<endl;
	down(t);
	if(l<=a[t].mid)
	update(el,l,r);
	if(r>a[t].mid)
	update(er,l,r);
	up(t);
}
int find(int t,int l,int r)
{
	if(l<=a[t].l&&a[t].r<=r)return a[t].v;
	down(t);
	int sum=0;
	if(l<=a[t].mid)
	sum+=find(el,l,r);
	if(r>a[t].mid)
	sum+=find(er,l,r);
	return sum;
}
int main()
{
	int t,l,r;
	string s;
	scanf("%d%d",&n,&m);
	cin>>s;
	build(1,1,n);
	cout<<endl;
	for(int i=1;i<=25;i++)
	cout<<i<<' '<<a[i].v<<' '<<a[i].l<<' '<<a[i].r<<endl;
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d%d",&t,&l,&r);
		if(!t)
		{
			update(1,l,r);
			for(int i=1;i<=25;i++)
			cout<<i<<' '<<a[i].v<<' '<<a[i].l<<' '<<a[i].r<<endl;
		}
		else
		printf("%d\n",find(1,l,r));
	}
	return 0;
}
