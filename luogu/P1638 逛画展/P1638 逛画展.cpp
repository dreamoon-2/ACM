#include<iostream> 
#include<cstdio>
using namespace std;
int a[1000001],b[2001];
int main()
{
	int n,m,j,t=1,l,x,y;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=0;i<=n-m;i++)
	{
		b[a[i]]--;
		for(j=t;;j++)
		{
			b[a[j]]++;
			if(t==1&&j>=m)
			{
				for(l=1;l<=m;l++)
				{
					if(b[l]==0)
					break;
				}
				if(l>m)
				{
					x=i+1;
					y=j;
					t=j+1;
					break;
				}
			}
			else
			{
				if(b[a[i]]>0)
				{
					if(j-i>y-x)
					{
						y=j;
						x=i;	
					}
					break;
				}
			}
		}
	}
	cout<<x<<' '<<y;
	return 0;
}
