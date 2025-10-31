#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

void print(vector<int>& subset){
    cout << " { ";
    for(auto s : subset){
        cout << s << "  ";
    }
    cout << " } \n";
}

void sumOfSubset(vector<int>& set, int n , int idx, int sum, int presentSum , vector<int>& subset){
    if(presentSum==sum){
        print(subset);
        return;
    }
    if(idx>=n || presentSum > sum) return;
    presentSum += set[idx];
    subset.push_back(set[idx]);
    sumOfSubset(set,n,idx+1,sum,presentSum,subset);
    subset.pop_back();
    presentSum -= set[idx];
    sumOfSubset(set,n,idx+1,sum,presentSum,subset);

}

int main(){
    int n;
    cout << "Enter no of ele of set : \n";
    cin >> n;
    vector<int> set(n);
    cout << "Enter " << n << " elements : \n";
    for(int i = 0 ; i < n ; i++){
        cin >> set[i];
    }
    int sum;
    cout << "Enter sum of subsets : \n";
    cin >> sum;
    vector<int> subset;
    sumOfSubset(set,n,0,sum,0,subset);
}