#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
int main()
{
	string s;
	int pd1,pd2,pd3,sum=0,len=0,num=0;
	while(cin>>s){
		pd1=pd2=pd3=0;
		rep(i,0,s.size()-1){
			len++;
			if(s[i]>='0'&&s[i]<='9'){
				pd1=1;
			}
			else if(s[i]>='a'&&s[i]<='z') pd2=1;
			else if(s[i]>='A'&&s[i]<='Z') pd3=1;
			else {
				len--;
				if(pd1||pd2||pd3){
					num++;
					if(pd1&&pd2&&pd3) sum+=5;
					else if(pd1&&(pd2||pd3)) sum+=3;
					else if(pd2&&pd3) sum+=1;
				}
				pd1=pd2=pd3=0;
			}
		}
		if(pd1||pd2||pd3){
			num++;
			if(pd1&&pd2&&pd3) sum+=5;
			else if(pd1&&(pd2||pd3)) sum+=3;
			else if(pd2&&pd3) sum+=1;
		}
		pd1=pd2=pd3=0;
	}
	cout<<sum<<endl<<len<<' '<<num;
	//system("pause");
	return 0;
}
