#include <vector>
#include <unordered_map>

class NetworkSimulator {
    private:

    std::unordered_map<int, std::vector<int>> adj_list;
    std::unordered_map<int, bool> is_active;

    public:

    void addNode(int id);
    void addLink(int idA, int idB);

    void failNode(int id);
    void recoverNode(int id);

    int findShortestPath(int startNode, int endNode);

    ~NetworkSimulator() = default;
};