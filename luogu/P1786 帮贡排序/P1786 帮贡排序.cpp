#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
struct person{
	string name,pos1,pos2;
	int inf,lev;
	int h;
}a[111];
int change(string s)
{
	if(s=="BangZhu") return 0;
	if(s=="FuBangZhu") return 1;
	if(s=="HuFa") return 2;
	if(s=="ZhangLao") return 3;
	if(s=="TangZhu") return 4;
	if(s=="JingYing") return 5;
	if(s=="BangZhong") return 6;
}
bool cmp1(person x,person y)
{
	if(x.inf==y.inf) return x.h<y.h;
	return x.inf>y.inf;
}
bool cmp2(person x,person y)
{
	if(change(x.pos2)==change(y.pos2)){
		if(x.lev==y.lev) return x.h<y.h;
		return x.lev>y.lev;
	}
	else 
	return change(x.pos2)<change(y.pos2);
}
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i].name>>a[i].pos1>>a[i].inf>>a[i].lev;
		a[i].h=i;
	}
	a[1].pos2=a[1].pos1;
	a[2].pos2=a[3].pos2=a[2].pos1;
	sort(a+4,a+n+1,cmp1);
	for(int i=4;i<=n&&i<=5;i++) a[i].pos2="HuFa";
	for(int i=6;i<=n&&i<=9;i++) a[i].pos2="ZhangLao";
	for(int i=10;i<=n&&i<=16;i++) a[i].pos2="TangZhu";
	for(int i=17;i<=n&&i<=41;i++) a[i].pos2="JingYing";
	for(int i=42;i<=n;i++) a[i].pos2="BangZhong";
	sort(a+1,a+n+1,cmp2); 
	for(int i=1;i<=n;i++) cout<<a[i].name<<' '<<a[i].pos2<<' '<<a[i].lev<<endl;
	return 0;
}
