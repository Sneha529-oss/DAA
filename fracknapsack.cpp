
#include<iostream>
#include<algorithm>
using namespace std;

struct Item {
    int weight, profit;
    float ratio;
};

bool compare(Item a, Item b) {
    return a.ratio > b.ratio;
}

int main() {
    int n, capacity;
    Item item[100];

    cout << "Enter number of items: ";
    cin >> n;

    cout << "Enter weight and profit of each item:\n";

    for(int i = 0; i < n; i++) {
        cin >> item[i].weight >> item[i].profit;

        item[i].ratio = (float)item[i].profit / item[i].weight;
    }

    cout << "Enter knapsack capacity: ";
    cin >> capacity;

    sort(item, item + n, compare);

    float totalProfit = 0;

    cout << "\nItems selected:\n";

    for(int i = 0; i < n; i++) {

        if(capacity >= item[i].weight) {

            capacity = capacity - item[i].weight;
            totalProfit = totalProfit + item[i].profit;

            cout << "Weight taken: " << item[i].weight
                 << ", Profit: " << item[i].profit << endl;
        }
        else {

            float fraction = (float)capacity / item[i].weight;

            totalProfit = totalProfit + item[i].profit * fraction;

            cout << "Weight taken: " << capacity
                 << ", Fraction: " << fraction
                 << ", Profit: " << item[i].profit * fraction << endl;

            capacity = 0;
            break;
        }
    }

    cout << "\nMaximum Profit = " << totalProfit << endl;

    return 0;
}
