#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<cstdlib>
#include<cmath>
using namespace std;
int p1,p2,p3;
string s;
int main()
{
	int k=0;
	scanf("%d%d%d",&p1,&p2,&p3);
	cin>>s;
	for(int i=0;i<s.size()-1;i++)
	{
		if(p1==2)
		k=32;
		if(s[i]=='-')
		{
			if(s[i+1]-s[i-1]==1)
			continue;
			if(s[i+1]<=s[i-1]||s[i+1]-s[i-1]>=40||s[i-1]-s[i+1]>=40||s[i-1]=='-'||s[i+1]=='-')
			{
				printf("%c",s[i]);
				continue;
			}
			if(p1==1||p1==2)
			{
				if(s[i-1]-'0'<=9)
				k=0;
				if(p3==1)
				{
					for(char j=s[i-1]+1;j<s[i+1];j++)
					{
						for(int l=1;l<=p2;l++)
						{
							printf("%c",j-k);
						}
					}
				}
				else if(p3==2)
				{
					for(char j=s[i+1]-1;j>s[i-1];j--)
					{
						for(int l=1;l<=p2;l++)
						{
							printf("%c",j-k);
						}
					}
				}
			}
			if(p1==3)
			{
				for(char j=s[i-1]+1;j<s[i+1];j++)
				{
					for(int l=1;l<=p2;l++)
					{
						printf("*");
					}
				}
			}
		}
		else
		printf("%c",s[i]);
	}
	printf("%c",s[s.size()-1]);
	return 0;
}
