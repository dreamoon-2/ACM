#include<bits/stdc++.h>
using namespace std;
int main()
{
	/*array <int ,5> a={4,1,2,3};
	cout<<a.size()<<endl;
	int n=a.size(); 
	sort(a.begin(), a.end());
	do {
 		for(int i = 0; i < n; i++)
        	printf("%d ", a[i]);
        	cout<<endl;
	} while(next_permutation(a.begin(), a.end()));
	
	for(int i = 0; i < n; i++) {
    cin >> a[i];
    
    b[i] = a[i];//将a数组复制到b数组
}*/

int a[10]={1,3,6,3,2},b[5]={1,3,6,3,2},n=5;
// 排序后 b：{1, 2, 3, 3, 6}
sort(b, b + n);//对b数组排序
// 消除重复元素b：{1, 2, 3, 6, 3} 返回的地址为最后一个元素3的地址 
int len = unique(b, b + n) - b;//消除 b 的重复元素，并获取长度
cout<<len<<endl;
for(int i = 0; i < n; i++) {
    //因为b有序，查找到的下标就是对应的 相对大小（离散化后的值）
    int pos = lower_bound(b, b + len, a[i]) - b;//在b数组中二分查找第一个大于等于a[i]的下标
    a[i] = pos; // 离散化赋值
}
for(int i=0;i<n;i++) cout<<a[i]<<' ';
cout<<endl;
	return 0;
}
