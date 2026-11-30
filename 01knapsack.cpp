#include <iostream> 
#include <iomanip> 
#include <algorithm> 
using namespace std; 

int main() 
{ 
    int n = 5; 
    int capacity = 10; 
 
    int weight[] = {2, 3, 4, 5, 6}; 
    int profit[] = {20, 30, 40, 50, 60}; 
 
    int dp[6][11] = {0}; 
 
    // 1. CREATE THE DP TABLE 
    for (int i = 1; i <= n; i++){ 
        for (int w = 0; w <= capacity; w++){ 
            if (weight[i - 1] <= w) { 
                dp[i][w] = max( 
                    dp[i - 1][w], 
                    profit[i - 1] + dp[i - 1][w - weight[i - 1]] 
                ); 
            } 
            else { 
                dp[i][w] = dp[i - 1][w]; 
            } 
        } 
    }
    cout << "\nDP Table Created Successfully\n"; 
 
    // 2. FIND MAXIMUM PROFIT 
    int maxProfit = dp[n][capacity]; 
    cout << "--------------------------------------------------------\n"; 
    cout << "\nMaximum Profit = " << maxProfit << endl; 
 
    // 3. DISPLAY DP TABLE 
    cout << "\nDP TABLE :-\n"; 
    cout << "--------------------------------------------------------\n"; 
 
    cout << setw(8) << "Item"; 
 
    for (int w = 0; w <= capacity; w++) { 
        cout << setw(5) << w; 
    } 
 
    cout << "\n--------------------------------------------------------\n"; 
    for (int i = 0; i <= n; i++) { 
        cout << setw(8) << i; 
 
        for (int w = 0; w <= capacity; w++) { 
            cout << setw(5) << dp[i][w]; 
        } 
        cout << endl; 
    } 
 
    // 4. BACKTRACKING TO FIND SELECTED ITEMS 
    cout << "\nBACKTRACKING - SELECTED ITEMS\n"; 
    cout << "--------------------------------------------------------\n"; 
 
    int selectedItems[5]; 
    int selectedCount = 0; 
    int w = capacity; 
 
    for (int i = n; i >= 1; i--) { 
        // If value changed, item i was selected 
        if (dp[i][w] != dp[i - 1][w]){ 
            selectedItems[selectedCount] = i; 
            selectedCount++; 
 
            cout << "Item " << i 
                 << " selected -> Weight = " << weight[i - 1] 
                 << ", Profit = " << profit[i - 1] << endl; 
 
            w = w - weight[i - 1]; 
        } 
        else{ 
            cout << "Item " << i << " not selected" << endl; 
        } 
    } 
 
    // 5. DISPLAY TOTAL WEIGHT AND TOTAL PROFIT 
    int totalWeight = 0; 
 
    for (int i = 0; i < selectedCount; i++) { 
        int itemIndex = selectedItems[i] - 1; 
        totalWeight += weight[itemIndex]; 
    } 

    cout << "\nFINAL RESULT\n"; 
    cout << "--------------------------------------------------------\n"; 
    cout << "Selected Items : "; 
 
    // Display in increasing item number 
    for (int i = selectedCount - 1; i >= 0; i--){ 
        cout << "Item " << selectedItems[i]; 
 
        if (i != 0) 
            cout << ", "; 
    } 
    cout << endl; 
 
    cout << "Total Weight   = " << totalWeight << " kg" << endl; 
    cout << "Total Profit   = " << maxProfit << endl; 
 
    cout << "Knapsack Capacity = " << capacity << " kg" << endl; 
    cout << "\n"; 
    return 0; 
} 