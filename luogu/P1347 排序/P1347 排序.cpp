#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int , int >
#define fi first
#define se second

using namespace std;
const int N=50+5;
const int M=600+5;
int head[N],num,in[N];
vector< PTT > edg;
struct edge{
	int to,next;
}e[M];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
int a[N],b[N];
queue<int > q; 
queue<int > ansq;
int main(){
	int n,m,pd,pd2=0,beg;
	string s;
	cin>>n>>m;
	rep(i,1,m){
		cin>>s;
		if(pd2) break;
		/*if(s[0]==s[2]) {
			pd2=1;
			cout<<"Inconsistency found after "<<i<<" relations.";
			//break;
		}*/
		
		if(s[1]=='<'){
			edg.push_back(PTT(s[0]-'A'+1,s[2]-'A'+1));
			edd(s[0]-'A'+1,s[2]-'A'+1);
		}
		else{
			edg.push_back(PTT(s[2]-'A'+1,s[0]-'A'+1));
			edd(s[2]-'A'+1,s[0]-'A'+1);
		}
		
		while(!ansq.empty()) ansq.pop();
		fill(in,in+n+1,0); 
		rep(j,0,edg.size()-1){
			in[edg[j].se]++;
		} 
		rep(j,1,n){
			if(!in[j]) q.push(j);
		} 
		pd=0;
		while(!q.empty()){
			if(q.size()>1) pd=1;
			int x=q.front();
			q.pop();
			ansq.push(x);
			for(int j=head[x];j;j=e[j].next){
				int to=e[j].to;
				in[to]--;
				if(!in[to]) q.push(to);
			}
		}
		if(ansq.size()<n){
			pd2=1;
			cout<<"Inconsistency found after "<<i<<" relations.";
		}
		else if(!pd){
			pd2=1;
			cout<<"Sorted sequence determined after "<<i<<" relations: ";
			while(!ansq.empty()){
				cout<<char(ansq.front()+'A'-1);
				ansq.pop(); 
			}
			cout<<'.';
		}
	}
	if(!pd2) cout<<"Sorted sequence cannot be determined.";
	return 0;
}
