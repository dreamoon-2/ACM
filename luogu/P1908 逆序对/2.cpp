#include <bits/stdc++.h>
using namespace std;
#define ll long long

const int N=5e5+10;
const int MAX=1e9;

int n;
struct node
{
    int sonl,sonr,num;
} a[N<<4];
int cnt=0;

void up(int t)
{
    a[t].num=a[a[t].sonl].num+a[a[t].sonr].num;
}

inline void update(int &t,int l,int r,int x)
{
    if(!t)//新建节点
    {
        t=++cnt;
        a[t].sonl=a[t].sonr=a[t].num=0;
    }
    if(l==r)
    {
        a[t].num++;
        return ;
    }
    int mid=(l+r)>>1;
    if(x<=mid) update(a[t].sonl,l,mid,x);
    else update(a[t].sonr,mid+1,r,x);
    up(t);
}

inline int query(int t,int l,int r,int ql,int qr)
{
    if(!t) return 0;
    if(ql<=l&&r<=qr) return a[t].num;

    ll sum=0;
    int mid=l+r>>1;
    if(ql<=mid) sum+=query(a[t].sonl,l,mid,ql,qr);
    if(qr>mid) sum+=query(a[t].sonr,mid+1,r,ql,qr);

    return sum;
}

int main()
{
    scanf("%d",&n);
    ll ans=0;
    int root=1;
    cnt=1;
    for(int i=1; i<=n; i++)
    {
        int x;
        scanf("%d",&x);
        if(x+1<=MAX) ans+=query(1,1,MAX,x+1,MAX);
        update(root,1,MAX,x);
    }
    printf("%lld\n",ans);
    return 0;
}
