#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std; 
int x[1005],y[1005],c[1005],o[1005];
int main()
{
	int m,n,k,l,d,p,i,j,xi,yi,pi,qi,max;
   cin>>m>>n>>k>>l>>d; 
   for(i=1;i<=d;i++)
   {
      cin>>xi>>yi>>pi>>qi; 
      if(xi==pi) 
      x[min(yi,qi)]++;
      else 
      y[min(xi,pi)]++;
   } 
   for(i=1;i<=k;i++)
   {
	   p=0;
	   max=0;
      for(j=1;j<m;j++)
      {
	      if(y[j]>max)
	      {
		      max=y[j]; 
            p=j; 
         } 
      } 
      y[p]=0;
      c[p]++; 
   } 
   for(i=1;i<=l;i++)
   {
	   p=0;
	   max=0;
      for(int j=1;j<n;j++)
      {
	      if(x[j]>max)
	      {
		      max=x[j]; 
            p=j; 
         } 
      } 
      x[p]=0; 
      o[p]++; 
    } 
    for(int i=0;i<1005;i++)
    { 
        if(c[i])
        printf("%d ",i); 
    }
    cout<<endl; 
    for(int i=0;i<1005;i++) 
    { 
        if(o[i]) 
        printf("%d ",i);
    } 
    return 0; 
}
