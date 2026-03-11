#include<iostream>
#include<cstdio>
#include<algorithm>
#include<stack>
#include<cstring>
#include<cmath>
#include<vector>
#include<ctime>
#include<cstdlib>
#include<map>
#include<set>
#include<queue>
using namespace std;
int n,v,sum=20001;
int a[31];
void dfs(int s,int t)
{
	if(t==n+1||s>v)//当前t的值超出数据范围或总重量已经大于背包容量（深搜剪枝） 
	{
		if(v-(s-a[t])<sum)//背包容量-(物品总重量-上一个物品的重量) 
		sum=v-(s-a[t]);//替换 
		return ;
	}
	int j;
	for(j=t+1;j<=n+1;j++)
	{
		dfs(s+a[j],j);//累积物品重量 
	}
}
int main()
{
	cin>>v>>n;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	dfs(0,0);//搜索 
	cout<<sum;
	return 0;
}
