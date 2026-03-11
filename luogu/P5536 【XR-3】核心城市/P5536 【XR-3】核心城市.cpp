#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
using namespace std;
int n,m,mid,L,R,val,num;
int d[100005],md[100005],head[200005],f[100005],dis[200005];
struct egde{
    int to,next;
}a[200005];
void add(int x,int y)
{
    a[++num].next=head[x];
    a[num].to=y;
    head[x]=num;
}
void dfs1(int t,int tf)
{
    if(d[t]>val)
    {
        val=d[t];
        L=t;
    }
    for(int i=head[t];i;i=a[i].next)
    {
        if(d[a[i].to]<d[t]+1&&a[i].to!=tf)
        {
            d[a[i].to]=d[t]+1;
            //cout<<t<<' '<<tf<<' '<<a[i].to<<endl;
            dfs1(a[i].to,t);
        }
    }
}
void dfs2(int t,int tf)
{
    if(d[t]>val)
    {
        val=d[t];
        R=t;
    }
    for(int i=head[t];i;i=a[i].next)
    {
        if(d[a[i].to]<d[t]+1&&a[i].to!=tf)
        {
            d[a[i].to]=d[t]+1;
            f[a[i].to]=t;
            //cout<<t<<' '<<tf<<' '<<a[i].to<<endl;
            dfs2(a[i].to,t);
        }
    }
}
void dfs3(int t,int tf)
{
    md[t]=d[t];
    for(int i=head[t];i;i=a[i].next)
    {
        if(tf!=a[i].to)
        {
            d[a[i].to]=d[t]+1;
            //cout<<t<<' '<<tf<<' '<<a[i].to<<endl;
            dfs3(a[i].to,t);
            md[t]=max(md[t],md[a[i].to]);
        }
    }
}
int main()
{
    int x,y;
    scanf("%d%d",&n,&m);
    for(int i=1;i<n;i++)
    {
        scanf("%d%d",&x,&y);
        add(x,y);
        add(y,x);
    }
    dfs1(1,0);
    val=0;
    for(int i=1;i<=n;i++)
    d[i]=0;
    dfs2(L,0);
    val=0;
    mid=R;
    for(int i=1;i<=(d[R]+1)/2;i++)
    mid=f[mid];
    //cout<<endl<<L<<' '<<R<<endl;
    for(int i=1;i<=n;i++)
    d[i]=0;
    cout<<mid<<endl;
    dfs3(mid,0);
    for(int i=1;i<=n;i++)
    dis[i]=md[i]-d[i];
    for(int i=1;i<=n;i++)
    //cout<<md[i]<<' '<<d[i]<<endl;
    //cout<<endl;
    sort(dis+1,dis+n+1);
    //cout<<dis[n-m+1]<<endl;
    return 0;
}
