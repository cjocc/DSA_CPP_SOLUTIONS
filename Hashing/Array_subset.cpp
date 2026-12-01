/**
 * Check if an array is subset of another array
 * Input: a[] = [11, 1, 13, 21, 3, 7], b[] = [11, 3, 7, 1] 
 * Output: true
 * Input: a[]= [1, 2, 3, 4, 5, 6], b = [1, 2, 4] 
 * Output: true
 * Input: a[] = [10, 5, 2, 23, 19], b = [19, 5, 3] 
 * Output: false
 */

#include <bits/stdc++.h>
using namespace std;

bool isSubset(vector<int> a, vector<int> b)
{

    // unordered_set<int> f(a.begin(), a.end());    if we only have unquie items
    multiset<int> f(a.begin(),a.end());          // if we have duplicates 
    for (int n: b)
    {
        if (f.find(n) == f.end())
            return false;
    }
    return true;
}

int main()
{
    vector<int> a = {10, 5, 2, 23, 19, 5};
    vector<int> b = {19, 5, 5};

    if (isSubset(a, b))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}