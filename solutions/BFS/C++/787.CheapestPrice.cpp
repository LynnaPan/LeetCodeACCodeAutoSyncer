#include <vector>
#include <queue>

using namespace std;
class Solution {
public:
 int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
    //1. build the graph
    vector<vector<pair<int, int>>> graph(n);
    for(auto& flight : flights) {
        int from = flight[0];
        int to = flight[1];
        int price = flight[2];
        graph[from].emplace_back(to, price);
    }

    //2. BFS: 
    queue<pair<int, pair<int, int>>> bfsQueue;
    bfsQueue.push({0, {src, 0}}); // {stops, {node, cost}}
    int totalCost = 0;

    int minCost = INT_MAX;
    while(!bfsQueue.empty()) {
        auto front = bfsQueue.front();
        bfsQueue.pop();

        int stops = front.first;
        int node = front.second.first;
        int cost = front.second.second;
        if(stops > k) {
            continue;
        }

        if(node == dst) {
            minCost = min(minCost, cost);
            continue;
        }

        for(auto& neighbor : graph[node]) {
            int nextNode = neighbor.first;
            int priceToNext = neighbor.second;
            bfsQueue.push({stops + 1, {nextNode, cost + priceToNext}});
        }
    }
    return minCost == INT_MAX ? -1 : minCost;
}

};

int main() {
    Solution solution;
    vector<vector<int>> flights = {
        {0, 1, 100},
        {1, 2, 100},
        {0, 2, 500}
    };

    int n = 3;
    int src = 0, dst = 2, k = 2;
    int cheapestPrice = solution.findCheapestPrice(n, flights, src, dst, k);
    printf("Cheapest price from %d to %d with at most %d stops is: %d\n", src, dst, k, cheapestPrice);
    // Expected output: 200
    return 0;
}