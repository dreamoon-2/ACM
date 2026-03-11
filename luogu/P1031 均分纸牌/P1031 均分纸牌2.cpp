#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
#include<cstdlib>
using namespace std;
int a[101];
int main()
{
	int n,s=0,sum=0,t,k=0;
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
		if(a[i]<=t)
		{
			s=s+(t-a[i]);
			k++;
			if(a[i]==t&&k==1)
			k--;
		}
		else if(a[i]>t)
		{
			if(a[i]-t<s)
			{
				s=s+(t-a[i]);
				k++;
			}
			else if(a[i]-t>=s)
			{
				sum+=k;
				k=0;
				s=a[i]-t-s;
				if(s>0)
				{
					i++;
					while(1)
					{
						if(i>n||s<=0)
						break;
						sum++;
						if(a[i]<=t)
						{
							if(s<t-a[i])
							{
								a[i]+=s;
								break;
							}
							else if(s>=t-a[i])
							s=s-(t-a[i]);
						}
						else if(a[i]>t)
						s=s+(a[i]-t);
						i++;
					}
					i--;
				}
				k=s=0;
			}
		}
		//cout<<i<<' '<<a[i]<<' '<<s<<' '<<k<<endl; 
	}
	cout<<sum;
	return 0;
}
