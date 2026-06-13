#include <iostream>
#include <vector>

using namespace std;

// Function to generate the first M prime numbers
vector<int> generatePrimes(int M) {
    vector<int> primes;
    int num = 2;
    while (primes.size() < M) {
        bool is_prime = true;
        for (int p : primes) {
            if (p * p > num) break;
            if (num % p == 0) {
                is_prime = false;
                break;
            }
        }
        if (is_prime) {
            primes.push_back(num);
        }
        num++;
    }
    return primes;
}

// Function to find the minimum number of primes required
int minimumPrimes(int N, int M) {
    vector<int> primes = generatePrimes(M);
    vector<int> dp(N + 1, INT_MAX);
    dp[0] = 0;

    for (int prime : primes) {
        for (int i = prime; i <= N; i++) {
            if (dp[i - prime] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - prime] + 1);
            }
        }
    }

    return dp[N];
}

int main() {
    int N = 11;
    int M = 3;
    int result = minimumPrimes(N, M);
    cout << result << endl; // Output: 5

    return 0;
}
