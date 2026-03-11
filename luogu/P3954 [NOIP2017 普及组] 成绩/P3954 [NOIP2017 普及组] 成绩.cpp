#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<string>
#include<cmath>
using namespace std;
int main()
{
	int a,b,c;
	cin>>a>>b>>c;
	printf("%d\n",int(a/10*2)+int(b/10*3)+int(c/10*5));//防止浮点运算产生误差 
	return 0;
}
