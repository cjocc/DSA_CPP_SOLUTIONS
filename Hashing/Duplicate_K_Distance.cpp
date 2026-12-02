/**
 * Problem: Duplicate within K Distance in an Array
 *
 * input: arr[] = [1, 5, 4, 5, 1], k = 3
 * Output: true
 * Explanation: The element 5 occurs at indices 1 and 3. Their distance is |3 - 1| = 2, which is less than or equal to k.
 * Input: arr[] = [10, 2, 3, 4, 10, 5], k = 3
 * Output: false
 * Explanation: The element 10 occurs at indices 0 and 4. Their distance is |4 - 0| = 4, which is greater than k. Hence, no duplicate exists within the given distance.
 * 
 */

#include <bits/stdc++.h>
using namespace std;

bool checkWithinK(vector<int> arr, int k){
    set<int> window(arr.begin(),arr.begin()+k);
    for(int i=k;i<arr.size();i++)
    {
        if(window.find(arr[i])!=window.end()) 
        {
            return true;
        }
        else 
        {
            window.erase(arr[i-k]);
            window.insert(arr[i]);
        }
    }
    return false;


}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    vector<int> arr = {5, 1, 3, 2, 4};
    int k = 3;

    cout << (checkWithinK(arr, k) ? "true" : "false");

    return 0;
}