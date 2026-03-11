#include <iostream>
using namespace std;

void towerOfHanoi(int n, char source, char dest, char aux)
{
    if (n == 1)
    {
        cout<<"shift disk "<<n<<"from "<<source<<"to "<<dest<<endl;
        return;
    }
    towerOfHanoi(n-1, source, aux, dest);
    cout<<"shift disk "<<n<<"from "<<source<<"to "<<dest<<endl;
    towerOfHanoi(n-1, aux, dest, source);
}

int main()
{
    int n;
    cout<<"enter no. of disk"<<endl;
    cin>>n;
    towerOfHanoi(n, 'A', 'C', 'B'); // Here, A, B, and C represent the pegs' identifiers
    return 0;
}


