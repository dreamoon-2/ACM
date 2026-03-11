#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;

#define segdd(x) x?x(tr.push_back((seg){}),x=tr.size()-1)
const int N =+5;
const int M =+5;
using namespace std;
int head[M],b[N];
int n,m,num;
struct edge{
    int v,to,next;
}e[N];
inline void edd(int x,int y,int v){
    e[++num].next=head[x];
    e[num].to=y;
    e[num].v=v;
    head[x]=num;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int x,k,t,l,r,op,pd;
}