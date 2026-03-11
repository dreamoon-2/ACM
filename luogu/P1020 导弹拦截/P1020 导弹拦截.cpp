#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int maxn=100001;
int a[maxn][3],b[maxn];
int main()
{
    freopen("P1020 µ¼µ¯À¹½Ø.in","r",stdin);
    freopen("P1020 µ¼µ¯À¹½Ø.out","w",stdout);
    int n,i=1,j,s=0,sum=0,sum1=0;
    for(i=1;cin>>a[i][1];i++)
    {
        s=0;
        for(j=1;j<i;j++)
        {
            if(a[j][1]>=a[i][1]&&a[j][2]>s)
            s=a[j][2];
        }
        a[i][2]=s+1;
        if(a[i][2]>sum)
        sum=a[i][2];
        s=maxn+1;
        for(j=1;j<=sum1;j++)
        {
            if(a[i][1]<=b[j]&&j<s)
            s=j;
        }
        if(s==maxn+1)
        {
            sum1++;
            b[j]=a[i][1];
        }
        else
        b[s]=a[i][1];
    }
    for(j=1;j<i;j++)
    {
    	cout<<a[j][2]<<' ';
	}
	cout<<endl;
    cout<<sum<<' '<<sum1; 
    fclose(stdin);
    fclose(stdout);
    return 0;
}
