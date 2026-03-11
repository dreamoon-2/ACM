#include <cstdio>
long long n,f[30];
int main()
{
    scanf("%lld", &n);
    f[0]=1, f[1]=1;
    for(int i=2; i<=n; i++)              
        for(int j=0; j<i; j++) 
            f[i] += f[j] * f[i-j-1];     //µÝÍÆ¹«Ê½ 
    printf("%lld", f[n]);
    return 0;
}
