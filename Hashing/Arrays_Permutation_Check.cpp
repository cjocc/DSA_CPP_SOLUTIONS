/**
 * Problem: Two Arrays Permutation Check
 *
 * Input: a[] = [1, 2, 5, 4, 0], b[] = [2, 4, 5, 0, 1]
 * Output: true
 * Explanation: Both arrays contain the same elements and can be rearranged to [0, 1, 2, 4, 5]. Therefore, the output is true.
 *
 * Input: a[] = [1, 2, 5], b[] = [2, 4, 15]
 * Output: false
 * Explanation: a[] and b[] have only one common value, 2. All others elements are different so the arrays cannot be rearranged to become equal. Therefore, the output is false.
 */

#include <bits/stdc++.h>
using namespace std;

bool checkPermutation(vector<int>a, vector<int> b)
{
    if (a.size()!= b.size()) return false;
    unordered_map<int, int> frequency_counter;
    for(int n: a)
        {
            frequency_counter[n]++;
        }   
    for(int n: b)
    {
        if(frequency_counter[n]==0) return false;
        frequency_counter[n]--;
    }
    for(int n:a)
    {
        if(frequency_counter[n]!=0) return false;
    }
    return true;
}
int main() {
    vector<int> a = {3, 5, 2, 3, 2};
    vector<int> b = {2, 3, 5, 5, 2};

    if (checkPermutation(a, b))
        cout << "true";
    else
        cout << "false";

    return 0;
}
