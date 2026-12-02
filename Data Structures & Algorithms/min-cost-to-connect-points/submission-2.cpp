class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<bool> inMST(points.size(), false);
        vector<int> minDist(points.size(), 4000000 + 1);
        int currIdx = 0;

        vector<int> currPoint = points[currIdx];
        inMST[currIdx] = true;
        int connected = 1;

        while (connected < points.size()) {
            for (int neighbor = 0; neighbor < points.size(); neighbor++) {
                if (inMST[neighbor]) {
                    continue;
                }

                const auto& neighborPoint = points[neighbor];
                int distance = abs(currPoint[0] - neighborPoint[0]) + abs(currPoint[1] - neighborPoint[1]);

                minDist[neighbor] = std::min(minDist[neighbor], distance);
            }

            int nextIdx = -1;
            int minDistance = 4000000 + 1;
            for (int i = 0; i < minDist.size(); i++) {
                if (inMST[i]) {
                    continue;
                }

                if (minDist[i] < minDistance) {
                    nextIdx = i;
                    minDistance = minDist[i];
                }
            }

            connected++;
            inMST[nextIdx] = true;
            currPoint = points[nextIdx];
        }

        return std::accumulate(minDist.begin() + 1, minDist.end(), 0);
    }
};

// int minCostConnectPoints(vector<vector<int>>& points) {
//     // Implement prim algorithm

//     // 1. create adj list (graph)
//     // a. connect each dot with every other dot, weight of the edge - manhattan distance

//     // inMST vector, minHeap for edges
//     // connected int tracker, 

//     using Edge = std::pair<int, int>; // weight, neighbor
//     std::vector<std::vector<Edge>> adjList(points.size() + 1, std::vector<Edge>());
//     for (const auto& thisPoint : points) {
//         int neighbor_x = thisPoint[0];
//         int neighbor_y = thisPoint[1];

//         for (const auto& otherPoint : points) {

//         }
//     }
// }