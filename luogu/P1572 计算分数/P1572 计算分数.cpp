#include<bits/stdc++.h>
using namespace std;
long long a[1000],b[1000];
struct fraction{
	int z,m;
};
int gcd(int x,int y)
{
	return y?gcd(y,x%y):x;
}
fraction add(fraction x,fraction y)
{
	int t=gcd(x.m,y.m),lcm,p;
	fraction k;
	lcm=x.m*y.m/t;
	k.z=x.z*(lcm/x.m)+y.z*(lcm/y.m);
	k.m=lcm;
	p=gcd(k.z,k.m);
	if(p>1){
		k.z/=p;
		k.m/=p;
	}
	return k;
}
int main()
{
	int sum=0;
	int i=0,x=0,f=1,z,m;
	fraction t,k;
	string s;
	cin>>s;
	if(s[i]=='-') {
	i++;f=0;}
	while(s[i]!='/'){
		x=x*10+s[i]-'0';
		i++;
	}
	i++;
	t.z=x;
	if(!f) t.z=-x; 
	x=0;
	while('0'<=s[i]&&s[i]<='9'){
		x=x*10+s[i]-'0';
		i++;
	}
	t.m=x;
	x=gcd(t.z,t.m);
	if(x>1){
		t.z/=x;
		t.m/=x;
	}
	while(i<s.size()){
		if(s[i]=='-') f=0;
		else f=1;
		i++;
		x=0;
		while('0'<=s[i]&&s[i]<='9'){
			x=x*10+s[i]-'0';
			i++;
		}
		k.z=x;
		if(!f) k.z=-x; 
		x=0;
		i++;
		while('0'<=s[i]&&s[i]<='9'){
			x=x*10+s[i]-'0';
			i++;
		}
		k.m=x;
		x=gcd(k.z,k.m);
		if(x>1){
			k.z/=x;
			k.m/=x;
		}
		t=add(t,k);
		//cout<<endl<<t.z<<' '<<t.m<<endl;
	}
	
	if(t.z%t.m==0)
	cout<<t.z/t.m;
	else{
		cout<<t.z<<'/'<<t.m;
	}
	return 0;
}
