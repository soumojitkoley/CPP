#include <iostream>
#include <utility>
#include <vector>
using namespace std;
 
// Driver Code
/*
int main()
{
    pair<int, char> PAIR1;
    pair<string, double> PAIR2("GeeksForGeeks", 1.23);
    pair<string, double> PAIR3;
 
    PAIR1.first = 100;
    PAIR1.second = 'G';
 
    PAIR3 = make_pair("GeeksForGeeks is Best", 4.56);
 
    cout << PAIR1.first << " ";
    cout << PAIR1.second << endl;
 
    cout << PAIR2.first << " ";
    cout << PAIR2.second << endl;
 
    cout << PAIR3.first << " ";
    cout << PAIR3.second << endl;
 
    return 0;
}
*/

using namespace std;

vector<int> sumInRanges(vector<int> &arr, int n, vector<vector<long long>> &queries, int q) {
    vector<int> ans;
    vector<int> b;

    for (int i = 0; i < 100000; i++) {
        for (int j : arr) {
            b.push_back(j);
        }
    }
    
    int sum = 0;
    for (int i = 0; i < queries.size(); i++) {
        sum = 0;
        for (int j = 0; j < queries[0].size(); j++) {
            for(int k = queries[i][j];k<=queries[i][j+1];k++) {
                sum += b[k-1];
            }
            break;
        }
        ans.push_back(sum);
    }
    return ans;
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i=0;i<n;i++) {
        cin >> arr[i];
    }

    int q;
    cin >> q;

    vector<vector<long long>> queries(q, vector<long long>(2));
    for (int i = 0; i < q; i++) {
        cin >> queries[i][0] >> queries[i][1];
    }

    vector<int> result = sumInRanges(arr, n, queries, q);


    for (int sum : result) {
        cout << sum << " ";
    }

    return 0;
}


