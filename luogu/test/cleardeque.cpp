#include <iostream>
#include <deque>
using namespace std;

int main() {
    deque<int> q = {1, 2, 3, 4, 5};
    cout << "Size before: " << q.size() << endl;

    //deque<int>().swap(q);  // 清空并释放内存
    q.clear();
    cout << "Size after: " << q.size() << endl;
    return 0;
}

