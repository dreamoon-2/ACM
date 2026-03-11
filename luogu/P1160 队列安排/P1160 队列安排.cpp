#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
using namespace std;
struct stu{
	int front;
	int next;
}a[100001];
int main()
{
	int n,k,t;
	int s=1;
	cin>>n;
	for(int i=2;i<=n;i++)
	{
		cin>>k>>t;
		if(t==0)
		{
			if(k==s)
			s=i;
			if(a[k].front)
			{
				a[a[k].front].next=i;
				a[i].front=a[k].front;
				a[k].front=i;
				a[i].next=k;
			}
			else
			{
				a[k].front=i;
				a[i].next=k;
			}
		}
		else if(t==1)
		{
			if(a[k].next)
			{
				a[i].front=k;
				a[i].next=a[k].next;
				a[a[k].next].front=i;
				a[k].next=i;
			}
			else
			{
				a[k].next=i;
				a[i].front=k;
			}
		}
	}
	int m;
	cin>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>k;
		if(k==s)
		s=a[k].next;
		a[a[k].front].next=a[k].next;
		a[a[k].next].front=a[k].front;
		a[k].front=a[k].next=0;
	}
	while(s)
	{
		cout<<s<<' ';
		s=a[s].next;
	}
	return 0;
}
