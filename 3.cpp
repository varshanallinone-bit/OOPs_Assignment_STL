// Minimum Cost to Connect Ropes: Given the lengths of ropes, find the minimum total
// cost to connect them all using a min-heap (priority queue<int, std::vector<int>,
// std::greater<int>>).

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int minCostToConnectRopes(vector<int>& ropes) {
    //Initialising and creating a Min-Heap
    priority_queue<int, vector<int>, greater<int>> pq;

    // Let's add all the ropes to the priority queue
    for (int rope : ropes) {
        pq.push(rope);
    }
    int totalCost = 0;

    //Then keep combining until only one rope remains
    while (pq.size() > 1) {
        //Picking the two smallest ropes
        int first = pq.top();
        pq.pop();
        
        int second = pq.top();
        pq.pop();

        //Connecting them
        int cost = first + second;
        totalCost += cost;
        //Put the new combined rope back into the pile
        pq.push(cost);
    }

    return totalCost;
}

int main() {
    vector<int> ropes = {4, 3, 2, 6};
    cout << "Minimum Cost: " << minCostToConnectRopes(ropes) << endl;

}