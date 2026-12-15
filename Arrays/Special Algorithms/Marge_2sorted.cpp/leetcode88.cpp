#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& u, int m, vector<int>& v, int n) {
        // 3 pointer approach 
        int i = m - 1, j = n - 1, k = m + n - 1;
        while(k >= 0) {
            if(i >= 0 and j >= 0) {
                if(u[i] > v[j]) {
                    u[k] = u[i];
                    i--;
                    k--;
                }
                else {
                    u[k] = v[j];
                    j--;
                    k--;
                }
            }
            else if(i >= 0) {
                u[k] = u[i];
                i--;
                k--;
            }
            else if(j >= 0) {
                u[k] = v[j];
                j--;
                k--;
            }
        }  
    }
};

int main() {
    int m = 3, n = 3;
    vector<int> u = {1, 2, 3, 0, 0, 0}; 
    vector<int> v = {2, 5, 6};

    Solution obj;
    
    obj.merge(u, m, v, n);


    cout << "Merged Array: ";
    for(int a = 0; a < u.size(); a++) {
        cout << u[a] << " ";
    }
    cout << endl;

    return 0;
}