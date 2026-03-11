#include<bits/stdc++.h>
using namespace std;
int main()
{
	int n,m;
	char s[101],t[101];
	scanf("%d %s %d",&n,s,&m);
	to_chars(t,t+100,strtol(s,NULL,n));//转换结果为小写字母
	cout<<strlen(t)<<endl;
    puts(t);
}
