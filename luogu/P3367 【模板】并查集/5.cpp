#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ll x,k,t,pos=5,pd;
	char c;
	string s;
	cin>>s;
	cout<<"f'(x)=";
	if(s=="f(x)=0") cout<<"f'(x)=0";
	else
	while(1){
		x=1;
		pd=0;
		if(s[pos]>='0'&&s[pos]<='9'){
			x=0;
			while(s[pos]>='0'&&s[pos]<='9'){
				x=x*10+s[pos]-'0';
				pos++;
				if(pos==s.size()){
					break;
				}
			}
		}
		if(pos==s.size()){
			//cout<<x<<endl;
			break;
		}
		if(s[pos]=='x') pd=1,pos++;
		if(pos==s.size()){
			cout<<x<<endl;
			break;
		}
		k=0;
		if(s[pos]=='^'){
			pos++;
			while(s[pos]>='0'&&s[pos]<='9'){
				k=k*10+s[pos]-'0';
				pos++;
				if(pos==s.size()){
					break;
				}
			}
		}
		if(k==2){
			cout<<x*k<<'x';
		}
		else{
			cout<<x*k<<"x^"<<k-1;
		}
		if(pos==s.size()){
			break;
		}
		else{
			cout<<s[pos];
			pos++;
		}
	}
	return 0;
}
