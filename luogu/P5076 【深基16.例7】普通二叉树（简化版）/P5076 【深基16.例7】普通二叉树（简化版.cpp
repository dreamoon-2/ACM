#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
int n,size=0;
struct node{
	int l,r,v,k,rk;
}a[10001];
void update(int t)
{
	a[t].rk=a[a[t].l].rk+a[a[t].r].rk+a[t].k;
}
void insert(int x,int t)
{
	if(!size)
	{
		size++;
		a[size].v=x;
		a[size].k=a[size].rk=1;
		a[size].l=a[size].r=0;
		return ;
	} 
	if(x<a[t].v)
	{
		if(a[t].l)
		insert(x,a[t].l);
		else
		{
			size++;
			a[t].l=size;
			a[size].v=x;
			a[size].k=a[size].rk=1;
			a[size].l=a[size].r=0;
		}
	}
	else if(x>a[t].v)
	{
		if(a[t].r)
		insert(x,a[t].r);
		else
		{
			size++;
			a[t].r=size;
			a[size].v=x;
			a[size].k=a[size].rk=1;
			a[size].l=a[size].r=0;
		}
	}
	else
	a[t].k++;
	update(t);
}
int findq(int x,int t,int s)
{
	if(a[t].v>=x)
	{
		if(a[t].l)
		return findq(x,a[t].l,s);
		else
		return s;
	}
	else
	{
		if(a[t].r)
		return findq(x,a[t].r,a[t].v);
		else
		return max(a[t].v,s);
	}
}
int findh(int x,int t,int s)
{
	if(a[t].v<=x)
	{
		if(a[t].r)
		return findh(x,a[t].r,s);
		else
		return s; 
	}
	else
	{
		if(a[t].l)
		return findh(x,a[t].l,a[t].v);
		else
		return min(a[t].v,s);
	}
}
int find(int x,int t)
{
	if(a[a[t].l].rk>=x)
	return find(x,a[t].l);
	else if(a[a[t].l].rk+a[t].k>=x)
	return a[t].v;
	else
	return find(x-a[a[t].l].rk-a[t].k,a[t].r);
}
int findv(int x,int t)
{
	if(t==0)
	return 0;
	if(a[t].v==x)
	return a[a[t].l].rk+1;
	else if(a[t].v>x)
	return findv(x,a[t].l);
	else
	return findv(x,a[t].r)+a[a[t].l].rk+a[t].k;
}
int main()
{
	int k,x;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>k>>x;
		if(i==1&&k!=5)
		{
			if(k==4) 
			cout<<2147483647<<endl;
			else if(k==3)
			cout<<-2147483647<<endl;
			else
			cout<<0<<endl;
		}
		if(k==5)
		insert(x,1);
		else if(k==4)
		cout<<findh(x,1,2147483647)<<endl;
		else if(k==3)
		cout<<findq(x,1,-2147483647)<<endl;
		else if(k==2)
		cout<<find(x,1)<<endl;
		else
		cout<<findv(x,1)+1<<endl;
		/*for(int i=1;i<=size;i++)
		cout<<i<<' '<<a[i].v<<endl;*/
	}
	return 0;
}
 
