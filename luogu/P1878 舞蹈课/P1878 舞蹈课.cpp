#include<iostream>
#include<cstdio>
#include<queue>
#include<cmath>
using namespace std;
long long a[1000001],b[1000001];
struct node{
	int x;
	int l,r;
	friend bool operator <(node a,node b){
		if(a.x==b.x)
		return a.l>b.l;
		else
		return a.x>b.x;
	}
};
priority_queue<node> q;
queue<node> p;
int n,sum;
string s;
int smx(long long c,long long d)
{
	if(c>d)
	return c-d;
	else
	return d-c;
}
int main()
{
	cin>>n;
	cin>>s;
	for(int i=0;i<n;i++)
	cin>>a[i];
	node t;
	for(int i=0;i<s.size();i++)
	{
		if(s[i]!=s[i+1])
		{
			t.x=smx(a[i],a[i+1]);
			t.l=i;
			t.r=i+1;
			q.push(t);
		}
	}
	while(!q.empty())
	{
		t=q.top();
		q.pop();
		if(b[t.l]==0&&b[t.r]==0)
		{
			p.push(t);
			b[t.l]=1;
			b[t.r]=1;
			do{
				t.l--;
			}while(t.l>=0&&b[t.l]!=0);
			do{
				t.r++;
			}while(t.r<n&&b[t.r]!=0);
			if(t.l>=0&&t.r<n&&s[t.l]!=s[t.r])
			{
				t.x=smx(a[t.l],a[t.r]);
				q.push(t);
			}
			sum++;
		}
	}
	cout<<sum<<endl;
	while(!p.empty())
	{
		t=p.front();
		p.pop();
		cout<<t.l+1<<' '<<t.r+1<<endl;
	}
	return 0;
}
