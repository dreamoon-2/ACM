#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
int main()
{
	char a;
	int i=1,s=0;
	for(i=1;scanf("%c",&a)!=EOF;i++)
	{
		if((a>='a'&&a<='z')||(a>='A'&&a<='Z')||(a>='0'&&a<='9'))
		s++;
	}
	cout<<s;
	return 0;
}
