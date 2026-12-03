class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        if (words.size() == 1) {
            return words[0];
        }

        unordered_set<char> uniqueLetters;
        for (const auto& word : words) {
            for (char letter : word) {
                uniqueLetters.insert(letter);
            }
        }

        unordered_map<char, vector<char>> adjList;
        if (!fillAdjList(adjList, words)) {
            return "";
        }

        std::unordered_map<char, int> inDegrees;

        for (char node : uniqueLetters) {
            inDegrees[node] = 0;
        }

        for (auto [node, neighbors] : adjList) {
            for (char neighbor : neighbors) {
                inDegrees[neighbor]++;
            }
        }

        std::queue<char> ready;
        for (auto [letter, inDeg] : inDegrees) {
            if (inDeg == 0) {
                ready.push(letter);
            }
        }

        string topoSort = "";
        while (!ready.empty()) {
            char alienLetter = ready.front();
            ready.pop();

            topoSort += alienLetter;

            const auto& neighbors = adjList[alienLetter];
            for (char neighbor : neighbors) {
                inDegrees[neighbor]--;
                if (inDegrees[neighbor] == 0) {
                    ready.push(neighbor);
                }
            }
        }
        
        return (topoSort.size() == uniqueLetters.size()) ? topoSort : "";
    }

private:
    bool fillAdjList(unordered_map<char, vector<char>>& adjList, vector<string>& words) {
        for (int i = 1; i < words.size(); ++i) {
            string currWord = words[i];
            string prevWord = words[i-1];
            
            int length = std::min(currWord.size(), prevWord.size());
            for (int j = 0; j < length; ++j) {
                char charFrom = prevWord[j];
                char charTo = currWord[j];

                if (charFrom == charTo) {
                    if (j == length - 1 && prevWord.size() > currWord.size()) {
                        return false; // abc ab (ab should come first)
                    }
                    continue;
                }

                adjList[charFrom].push_back(charTo);
                break;
            }
        }

        return true;
    }
};
