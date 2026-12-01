class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        using Edge = std::pair<int, int>; // time, node
        std::vector<std::vector<Edge>> adjList(n + 1, std::vector<Edge>());

        for (const auto& time : times) {
            adjList[time[0]].push_back({time[2], time[1]});
        }

        std::priority_queue<Edge, std::vector<Edge>, greater<Edge>> quickestEdges;
        quickestEdges.push({0, k});

        std::vector<bool> receivedSignal(n, false);
        int found = 0;
        int totalTime = 0;

        while (!quickestEdges.empty() && found < n) {
            Edge newEdge = quickestEdges.top();
            quickestEdges.pop();

            int thisNode = newEdge.second;
            if (receivedSignal[thisNode]) {
                continue;
            }
            
            int thisTime = newEdge.first;
            totalTime = std::max(totalTime, thisTime);
            receivedSignal[thisNode] = true;
            ++found;

            for (Edge edgeToNeighbor : adjList[thisNode]) {
                int neighbor = edgeToNeighbor.second;
                if (!receivedSignal[neighbor]) {
                    int timeToNeighbor = edgeToNeighbor.first;
                    quickestEdges.push({thisTime + timeToNeighbor, neighbor});
                }
            }
        }

        return (found == n) ? totalTime : -1;
    }
};

// times=[[1,2,1],[2,3,1]]
// n=3
// k=2
