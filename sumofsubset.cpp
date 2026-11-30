
#include<iostream>
using namespace std;

int a[100], n, target;

void sumOfSubsets(int index, int currentSum, int remainingSum){
    if(currentSum == target){
        cout << "{ ";

        for(int i = 0; i < index; i++){
            if(a[i] == -1)
                continue;
            cout << a[i] << " ";
        }

        cout << "}" << endl;
        return;
    }

    if(index == n || currentSum > target ||
       currentSum + remainingSum < target)
    {
        return;
    }

    // Include the current element
    int temp = a[index];
    a[index] = -1;

    sumOfSubsets(index + 1, currentSum + temp,
                 remainingSum - temp);

    a[index] = temp;

    // Exclude the current element
    sumOfSubsets(index + 1, currentSum,
                 remainingSum - temp);
}

int main(){
    int sum = 0;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements in ascending order: ";
    for(int i = 0; i < n; i++){
        cin >> a[i];
        sum = sum + a[i];
    }
    cout << "Enter target sum: ";
    cin >> target;

    cout << "\nSubsets with sum " << target << " are:\n";

    sumOfSubsets(0, 0, sum);
    return 0;
}