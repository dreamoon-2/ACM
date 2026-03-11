#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
#include<cstring>
#include<cstdlib>
#include<cmath>
using namespace std;
int n,m,num,L,R;
int head[605],f[305],k[305],d[305],md[305],b[305];
struct egde{
    int next,to,v;
}a[605];
void add(int x,int y,int v)
{
    a[++num].next=head[x];
    a[num].to=y;
    a[num].v=v;
    head[x]=num;
}
void dfs1(int t,int tf)
{
    if(d[t]>d[L])
    L=t;
    for(int i=head[t];i;i=a[i].next)
    {
        if(d[t]+a[i].v>d[a[i].to]&&a[i].to!=tf)
        {
            d[a[i].to]=d[t]+a[i].v;
            dfs1(a[i].to,t);
        }
    }
}
void dfs2(int t,int tf)
{
    if(d[t]>d[L])
    R=t;
    for(int i=head[t];i;i=a[i].next)
    {
        if(d[t]+a[i].v>d[a[i].to]&&a[i].to!=tf)
        {
            d[a[i].to]=d[t]+a[i].v;
            f[a[i].to]=t;
            k[a[i].to]=a[i].v;
            dfs2(a[i].to,t);
        }
    }
}
void dfsmark(int t,int tf)
{
    md[t]=d[t];
    for(int i=head[t];i;i=a[i].next)
    {
        if(a[i].to!=tf)
        {
            d[a[i].to]=d[t]+a[i].v;
            f[a[i].to]=t;
            dfsmark(a[i].to,t);
            md[t]=max(md[t],md[a[i].to]);
        }
    }
}
void dfsfix(int t,int tf,int st)
{
    for(int i=head[t];i;i=a[i].next)
    {
        if(a[i].to!=tf)
        {
            d[a[i].to]-=d[st];
            md[a[i].to]-=d[st];
            dfsfix(a[i].to,t,st);
        }
    }
}
int main()
{
    int x,y,v;
    scanf("%d%d",&n,&m);
    for(int i=1;i<n;i++)
    {
        scanf("%d%d%d",&x,&y,&v);
        add(x,y,v);
        add(y,x,v);
    }
    dfs1(1,0);
    for(int i=1;i<=n;i++)
    d[i]=0;
    dfs2(L,0);
    int mid=R;
    if(n>1)
    {
        v=0;
        while(mid)
        {
            v+=k[mid];
            if(v>=d[R]/2)
            {
                if(d[R]/2-(v-k[mid])>=k[mid]/2)
                {
                    mid=f[mid];
                    break;
                }
            }
            //cout<<mid<<' '<<v<<' '<<k[mid]<<endl;
            mid=f[mid];
        }
    }
    //cout<<endl<<L<<' '<<R<<' '<<mid<<' '<<v<<' '<<d[R]<<endl;
    for(int i=1;i<=n;i++)
    d[i]=0;
    dfsmark(mid,0);
    b[mid]=1;
    v=0;
    while(v<=m)
    {
        int t=0;
        for(int i=1;i<=n;i++)
        {
            if(!b[i]&&b[f[i]]&&md[i]>md[t])
            {
                t=i;
                //cout<<"y"<<endl;
            }
        }
        v+=d[t];
        if(v>m)
        {
            cout<<md[t]<<endl;
            break;
        }
        b[t]=1;
        dfsfix(t,f[t],t);
    }
    return 0;
}
