/**
 * Problem: Max Distance Between Two Occurrences
 * Input: arr = [1, 1, 2, 2, 2, 1]
 * Output: 5
 * Explanation: distance for 1 is: 5-0 = 5, distance for 2 is: 4-2 = 2, So max distance is
 * Input : arr[] = [3, 2, 1, 2, 1, 4, 5, 8, 6, 7, 4, 2]
 * Output: 10
 * Explanation : Max distance for 2 is 11-1 = 10, max distance for 1 is 4-2 = 2 and max distance for 4 is 10-5 = 5

 */

#include <bits/stdc++.h>
using namespace std;

int maxDistance(vector<int> arr){
    unordered_map<int, int> indexes;
    int maxDistance = 0;
    for(int i = 0;i<arr.size();i++)
    {
        if(indexes.find(arr[i])==indexes.end()){
            indexes[arr[i]]=i;
        }
        else {
            maxDistance = max(maxDistance, i-indexes[arr[i]]);
        }
    }
    return maxDistance;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> arr = {1, 2, 3, 6, 5, 4};
    cout << maxDistance(arr) << endl;
    return 0;
}