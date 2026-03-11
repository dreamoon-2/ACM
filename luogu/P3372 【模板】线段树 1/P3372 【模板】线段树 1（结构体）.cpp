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
int n,m;
long long s[100005];
struct node{
	int l,r;
	ll v,b;
}a[400005];
void up(int t)
{
	a[t].v=a[el].v+a[er].v;
}
void down(int t)
{
	if(a[t].b)
	{
		a[el].v+=(ll)a[t].b*(a[el].r-a[el].l+1);
		a[el].b+=a[t].b;
		a[er].v+=(ll)a[t].b*(a[er].r-a[er].l+1);
		a[er].b+=a[t].b;
		a[t].b=0;
	}
}
void build(int l,int r,int t)
{
	a[t].l=l;
	a[t].r=r;
	if(l==r)
	{
		a[t].v=s[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(l,mid,el);
	build(mid+1,r,er);
	up(t);
}
void update(int l,int r,int t,ll k)
{
	if(l<=a[t].l&&a[t].r<=r)
	{
		a[t].v+=k*(a[t].r-a[t].l+1);
		a[t].b+=k;
		//cout<<"l="<<a[t].l<<' '<<"r="<<a[t].r<<' '<<a[t].v<<endl;
		return ;
	}
	int mid=(a[t].l+a[t].r)>>1;
	down(t);
	if(l<=mid)
	update(l,r,el,k);
	if(r>mid)
	update(l,r,er,k);
	up(t);
	//cout<<"l="<<a[t].l<<' '<<"r="<<a[t].r<<' '<<a[t].v<<' '<<r<<endl;
}
ll find(int l,int r,int t)
{
	if(l<=a[t].l&&a[t].r<=r)
	return a[t].v;
	ll s=0;
	down(t);
	int mid=(a[t].l+a[t].r)>>1;
	//cout<<t<<' '<<a[t].l<<' '<<a[t].r<<' '<<a[t].v<<endl;
	if(l<=mid)
	s+=find(l,r,el);
	if(r>mid)
	s+=find(l,r,er);
	return s;
}
int main()
{
	int t,l,r;
	ll k;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	scanf("%lld",&s[i]);
	build(1,n,1);
	for(int i=1;i<=m;i++)
	{
		scanf("%d",&t);
		if(t==1)
		{
			scanf("%d",&l);
			scanf("%d",&r);
			scanf("%lld",&k);
			update(l,r,1,k);
		}
		else
		{
			scanf("%d%d",&l,&r);
			printf("%lld\n",find(l,r,1));
		}
		//cout<<"i="<<i<<' '<<a[1].v<<endl;
	}
	return 0;
} 
