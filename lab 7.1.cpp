#include <iostream>
using namespace std;

int search(int arr[5], int x) {
    for (int i = 0; i < 5; i++)
        if (arr[i] == x)
            return i;
    return -1;
}

int main() {
    int a, arr[5] = {2, 3, 4, 10, 40};
    cout<<"enter elemenet you want to search"<<endl<<">>";
    cin>>a;
    int res = search(arr, a);
    if (res == -1)
       cout << "Not Present";
    else
       cout << "Present at Index " << res;
    return 0;
}
