#include<iostream>
#include<cstdio>
#include<queue>
using namespace std;
priority_queue<int > q;
int main()
{
	int n,x;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>x;
		q.push(-x);
	}
	int s=0;
	for(int i=1,t;i<n;i++)
	{
		t=q.top();
		s-=q.top();
		q.pop();
		t+=q.top();
		s-=q.top();
		q.pop();
		q.push(t);
	}
	cout<<s;
	return 0;
}

