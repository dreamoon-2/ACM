#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
#include<string>
#include<cstring>
#include<cmath>
using namespace std;
int n,m;
long long s[400005],b[400005],a[400005];
int el(int x)
{
    return x<<1;
}
int er(int x)
{
    return x<<1|1;
}
void up(int t)
{
    a[t]=a[el(t)]+a[er(t)];
}
void build(int l,int r,int t)
{
    if(l==r)
    {
        a[t]=s[l];
        return ;
    }
    int mid=(l+r)>>1;
    build(l,mid,el(t));
    build(mid+1,r,er(t));
    up(t);
}
void f(int l,int r,int t,int k)
{
    a[t]+=k*(r-l+1);
    b[t]+=k;
}
void down(int l,int r,int t)
{
    int mid=(l+r)>>1;
    f(l,mid,el(t),b[t]);
    f(mid+1,r,er(t),b[t]);
    b[t]=0;
}
void update(int l,int r,int L,int R,int t,int k)
{
    if(l<=L&&r>=R)
    {
        a[t]+=k*(R-L+1);
        b[t]+=k;
        //cout<<endl<<l<<' '<<r<<endl;
        return ;
    }
    int mid=(L+R)>>1;
    down(L,R,t);
    if(l<=mid)
    {
        //cout<<l<<' '<<r<<' '<<L<<' '<<R<<' '<<t<<' '<<mid<<endl;
        update(l,r,L,mid,el(t),k);
    }
    if(r>mid)
    update(l,r,mid+1,R,er(t),k);
    up(t);
}
long long find(int l,int r,int L,int R,int t)
{
    long long sum=0;
    if(l<=L&&r>=R)
    {
        return a[t];
    }
    down(L,R,t);
    int mid=(L+R)>>1;
    if(l<=mid)
    sum+=find(l,r,L,mid,el(t));
    if(r>mid)
    sum+=find(l,r,mid+1,R,er(t));
    return sum;
}
int main()
{
    int l,r,t,k;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
    scanf("%lld",&s[i]);
    build(1,n,1);
    for(int i=1;i<=m;i++)
    {
        scanf("%d",&t);
        if(t==1)
        {
            scanf("%d%d%d",&l,&r,&k);
            update(l,r,1,n,1,k);
        }
        else
        {
            scanf("%d%d",&l,&r);
            printf("%lld\n",find(l,r,1,n,1));
        }
        
    }
    return 0;
}
