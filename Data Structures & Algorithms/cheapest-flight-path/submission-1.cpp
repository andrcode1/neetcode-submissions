class Solution {
public:
    struct Airport {
        int id;
        int timeHere;
        int connectionsUsed;
    };

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<vector<Airport>> adjList(n, vector<Airport>());
        for (const auto& flight : flights) {
            adjList[flight[0]].push_back(Airport{flight[1], flight[2], -1});
        }

        auto compareFlights = [](const auto& flight1, const auto& flight2) {
            return flight1.timeHere > flight2.timeHere;
        };

        vector<vector<int>> dist(n, vector<int>(n + 1, INT_MAX));
        priority_queue<Airport, vector<Airport>, decltype(compareFlights)> minHeap(compareFlights);
        minHeap.push(Airport{src, 0, -1});
        dist[src][0] = 0;

        while (!minHeap.empty()) {
            Airport airport = minHeap.top();
            minHeap.pop();

            if (airport.connectionsUsed > k) {
                continue;
            }

            if (airport.id == dst) {
                return airport.timeHere;
            }

            for (Airport neighbor : adjList[airport.id]) {
                int newDist = airport.timeHere + neighbor.timeHere;
                int newConnectionsUsed = airport.connectionsUsed + 1;
                if (newDist < dist[neighbor.id][newConnectionsUsed + 1]) {
                    dist[neighbor.id][newConnectionsUsed + 1] = newDist;
                    minHeap.push(Airport{neighbor.id, newDist, newConnectionsUsed});
                }
            }
        }

        return -1;
    }
};
