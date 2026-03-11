#include<bits/stdc++.h>
#define ll long long
//#define double float
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<#x<<' '<<x<<endl
using namespace std;
const int N=4e5+5;
int T,n,m;
double ans=0,HP;
inline void dfs(int t,double num,double atk,double magic,double hp,int pd,int pd2){
	//cout<<t-1<<' '<<num<<' '<<atk<<' '<<magic<<' '<<hp<<' '<<pd<<' '<<pd2<<endl;
	if(t==n+1){
		ans=max(num,ans);
		return ;
	}
	if(atk<hp)
	dfs(t+1,num+atk,atk,magic+10,hp-atk,pd,pd2);
	else if(pd){
		if(magic>=90){
			if(pd2) ans=max(num+(n-t+1)*2*1.2*atk,ans);
			else ans=max(num+(n-t+1)*2*atk,ans);
			return ;
		}
		else dfs(t+1,num+atk,atk,0,1.0+(magic+10)/100*HP,0,pd2);
	}
	
	else{
		ans=max(num+atk,ans);
	}
	
	double atkp=2*atk;
	if(atkp<hp)
	dfs(t+1,num+atkp,atk,magic+10,hp-atkp,pd,pd2);
	else if(pd){
		if(magic>=90){
			if(pd2) ans=max(num+(n-t+1)*2*1.2*atk,ans);
			else ans=max(num+(n-t+1)*2*atk,ans);
			return ;
		}
		else dfs(t+1,num+atkp,atk,0,1.0+(magic+10)/100*HP,0,pd2);
	}
	
	else{
		ans=max(num+atkp,ans);
	}
	
	if(pd2){
		atkp=atk*1.2;
		if(atk<hp)
		dfs(t+1,num+atkp,atkp,magic+10,hp-atkp,pd,0);
		else if(pd){
			if(magic>=90){
				ans=max(num+(n-t+1)*2*atkp,ans);
				return ;
			}
			dfs(t+1,num+atkp,atkp,0,1.0+(magic+10)/100*HP,0,0);
		}
		
		else{
			ans=max(num+atkp,ans);
		}
		
		atkp*=2;
		if(atkp<hp)
		dfs(t+1,num+atkp,atk*1.2,magic+10,hp-atkp,pd,0);
		else if(pd){
			if(magic>=90){
				ans=max(num+(n-t+1)*atkp,ans);
				return ;
			}
			dfs(t+1,num+atkp,atk*1.2,0,1.0+(magic+10)/100*HP,0,0);
		}
		
		else{
			ans=max(num+atkp,ans);
		}
	}
	
}
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);*/
	int x,y,k;
	double atk;
	cin>>n>>atk>>HP;
	dfs(1,0,atk,0,HP,1,1);
	printf("%.2lf",ans*1.2);
	return 0;
	
}
