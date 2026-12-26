// You are given an array bulbs of integers between 1 and 100.

// There are 100 light bulbs numbered from 1 to 100. All of them are switched off initially.

// For each element bulbs[i] in the array bulbs:

// If the bulbs[i]th light bulb is currently off, switch it on.
// Otherwise, switch it off.
// Return the list of integers denoting the light bulbs that are on in the end, sorted in ascending order. If no bulb is on, return an empty list.

// Example 1:

// Input: bulbs = [10,30,20,10]

// Output: [20,30]

// Explanation:

// The bulbs[0] = 10th light bulb is currently off. We switch it on.
// The bulbs[1] = 30th light bulb is currently off. We switch it on.
// The bulbs[2] = 20th light bulb is currently off. We switch it on.
// The bulbs[3] = 10th light bulb is currently on. We switch it off.
// In the end, the 20th and the 30th light bulbs are on.
// Example 2:

// Input: bulbs = [100,100]

// Output: []

// Explanation:

// The bulbs[0] = 100th light bulb is currently off. We switch it on.
// The bulbs[1] = 100th light bulb is currently on. We switch it off.
// In the end, no light bulb is on.

// Constraints:

// 1 <= bulbs.length <= 100
// 1 <= bulbs[i] <= 100

#include <bits/stdc++.h>
using namespace std;

// 1 represent ON
// 0 represent OFF
vector<int> toggleLightBulbs(vector<int> &bulbs)
{
    int n = bulbs.size();
    // initially all bulbs are off
    vector<int> lights(101, 0);
    for (int i = 0; i < n; i++)
    {
        if (lights[bulbs[i]] == 0)
        {
            lights[bulbs[i]] = 1;
        }
        else
        {
            lights[bulbs[i]] = 0;
        }
    }
    vector<int> ans;
    for (int i = 1; i <= 100; i++)
    {
        if (lights[i] == 1)
        {
            ans.push_back(i);
        }
    }
    sort(ans.begin(), ans.end());
    return ans;
}

int main()
{
    int n;
    cin >> n;
    vector<int> bulbs(n);
    for (int i = 0; i < n; i++)
    {
        cin >> bulbs[i];
    }
    vector<int> ans = toggleLightBulbs(bulbs);
    for (auto it : ans)
    {
        cout << it << " ";
    }
    return 0;
}