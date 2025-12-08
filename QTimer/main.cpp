#include<iostream>
#include<vector>
using namespace std;

int totalFruit(vector<int>& fruits) {
    int n = size(fruits);
    if (n == 0) return 0;
    if (n == 1) return 1;
    int ans = 2;
    int type1 = fruits[0];
    int type2 = 0;
    for (int i = 0; i < n; i++)
    {
        if (fruits[i] != type1)
        {
            type2 = fruits[i];
            break;
        }
    }
    int temp = 2;
    for (int i = 2; i < n; i++)
    {
        if (fruits[i] != type1 && fruits[i] != type2)
        {
            type1 = fruits[i - 1];
            type2 = fruits[i];
            ans = max(temp, ans);
            temp = 2;
            continue;
        }
        temp++;
        ans = max(temp, ans);
    }
    return ans;
}
int main()
{
    vector<int> fruits = {0,1,6,6,4,4,6};
    cout<<totalFruit(fruits);
    system("pause");
}