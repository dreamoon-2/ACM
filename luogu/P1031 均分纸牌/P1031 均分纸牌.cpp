#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<ctime>
#include<stack>
#include<vector>
#include<queue>
#include<map>
#include<set>
#include<cstring>
using namespace std;
int a[101];
int main()
{
	int n,s=0,t,x=1,sum=0,y,j;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s+=a[i];
	}
	t=s/n;
	s=0;
	for(int i=1;i<=n;i++)
	{
		/*if(a[i]<=t)
		{
			if(s==0||x>0)
			x++;
			else if(s>0&&t-a[i]<=s)
			{
				sum++;
				s-=t-a[i];
				a[i]+=t-a[i];
			}
			else if(s>0&&t-a[i]>s)
			{
				a[i]+=s;
				x++;
				s=0;
			}
		}*/
		if(a[i]>t)
		{
			//cout<<a[i]<<endl;
			s+=a[i]-t;
			a[i]=t;
			y=0;
			for(j=x;j<i;j++)
			{
				if(s>=t-a[j])
				{
					s-=t-a[j];
					if(y==0&&t-a[j]!=0)
					{
						y=1;
						sum+=i-j;
						//cout<<"'j'"<<j<<endl;
					}
					a[j]=t;
				}
				else if(s<t-a[j])
				{
					a[j]+=s;
					s=0;
					break;
				}
			}
			if(j<i)
			x=j;
			else if(j==i)
			{
				x=j+1;
				a[j+1]+=s;
				s=0;
				sum++;
				//cout<<"'i'"<<i<<endl;
			}
		}
	}
	cout<<sum;
	return 0;
}
