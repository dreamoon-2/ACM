#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main()
{
	ll n,x,k,t,m,num=0,sum=0;
	string s;
	cin>>n>>k;
	cin>>s;
	for(int i=0;i<s.size();i++){
		if(s[i]=='o'){
			if(s[i-1]=='?') s[i-1]='.';
			if(s[i+1]=='?') s[i+1]='.';
			num++;
		}
	}
	if(num==k){
		for(int i=0;i<s.size();i++) if(s[i]=='?') s[i]='.';
		cout<<s;
		return 0;
	}
	for(int i=0;i<s.size();i++){
		if(s[i]=='?'){
			x=0;
			for(int j=i;j<s.size();j++){
				i=j;
				x++;
				if(s[j]=='.'||j==s.size()-1){
					if(j==s.size()-1&&s[j]=='?') x++;
					num+=x/2;
					break;
				}
			}
		}
	}
	if(num>k)  cout<<s;
	else{
		for(int i=0;i<s.size();i++){
			if(s[i]=='?'){
				x=0;
				for(int j=i;j<s.size();j++){
					x++;
					if(s[j]=='.'||j==s.size()-1){
						if(j==s.size()-1&&s[j]=='?') x++;
						if(x%2==0){
							for(int o=i;o<=j;o++){
								s[o]=((o-i)%2)?'.':'o';
							}
						}
						i=j;
						break;
					}
				}
			}
		}
		cout<<s;
	}
	
	return 0;
 } 
