#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
signed main()
{
	int n,m,l,r,sum=0,ans=0;
	string s,str;
	cin>>n;
	cin>>str;
	s=str;
	l=r=0;
	rep(i,0,s.size()-1){
		if(!(i&1)&&s[i]=='B'){
			if(l<=i) l=i+1;
			while(s[l]!='A'){
				l++;
			}
			swap(s[l],s[i]);
			sum+=l-i;
		}
		else if(i&1&&s[i]=='A'){
			if(r<=i) r=i+1;
			while(s[r]!='B'){
				r++;
			}
			swap(s[i],s[r]);
			sum+=r-i;
		}
	}
	//cout<<s<<endl;
	s=str;
	ans=sum;
	sum=0;
	l=r=0;
	rep(i,0,s.size()-1){
		if((i&1)&&s[i]=='B'){
			if(l<=i) l=i+1;
			while(s[l]!='A'){
				l++;
			}
			swap(s[l],s[i]);
			sum+=l-i;
		}
		else if(!(i&1)&&s[i]=='A'){
			if(r<=i) r=i+1;
			while(s[r]!='B'){
				r++;
			}
			swap(s[i],s[r]);
			sum+=r-i;
		}
	}
	//cout<<s<<endl;
	cout<<min(ans,sum); 
	return 0;
}
