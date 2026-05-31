#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    vector<int> dp(n + 1, 0); //вектор размером n+1

//ход от 2
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + 1;  // операция вычитания
        
        //деление на 2
        if (i % 2 == 0) {
            dp[i] = min(dp[i], dp[i / 2] + 1); //выбираем минимума
        }
        //деление на 3
        if (i % 3 == 0) {
            dp[i] = min(dp[i], dp[i / 3] + 1); //выбираем минимум
        }
    }
    cout << dp[n] << endl;
    
    return 0;
}
