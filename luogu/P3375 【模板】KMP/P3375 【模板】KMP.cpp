#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PTT pair< int,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1e6+5;
const int M=1e6+5; 
int n,m,head[N],b[N];
int kmp[N];
inline void coco(string s)
{
	int j=-1;
	kmp[0]=-1;
	for(int i=1;i<=s.size()-1;i++){
		while(j!=-1&&s[j+1]!=s[i]){
			j=kmp[j];
		}
		if(s[j+1]==s[i]) j++;
		kmp[i]=j; 
	}
}
int main(){
	int x,y;
	string s1,s2;
	cin>>s1>>s2;
	coco(s2);
	int j=-1;
	for(int i=0;i<=s1.size()-1;i++){
		while(j!=-1&&s2[j+1]!=s1[i]) j=kmp[j];
		if(s2[j+1]==s1[i]) j++;
		if(j==s2.size()-1){
			cout<<i-j+1<<endl;
		}
	}
	rep(i,0,s2.size()-1){
		cout<<kmp[i]+1<<' ';
	}
	return 0;	
}
