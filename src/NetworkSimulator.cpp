#include "../include/NetworkSimulator.hpp"
#include <queue>

void NetworkSimulator::addNode(int id){
    is_active[id] = true;
}

void NetworkSimulator::addLink(int idA, int idB){
    adj_list[idA].push_back(idB);
    adj_list[idB].push_back(idA);
}

void NetworkSimulator::failNode(int id){
    is_active[id] = false;
}

void NetworkSimulator::recoverNode(int id){
    is_active[id] = true;
}

int NetworkSimulator::findShortestPath(int startNode, int endNode){

    if(is_active[startNode] == false || is_active[endNode] == false) return -1;

    std::queue<int> q;
    std::unordered_map<int, int> dist;
    dist[startNode] = 0;

    q.push(startNode);

    while(!q.empty()){
        int u = q.front();
        q.pop();
        if(u == endNode) return dist[u];
        for(auto neighbour : adj_list[u]){
            if(is_active[neighbour] == true){
                if(dist.find(neighbour) == dist.end()){
                    dist[neighbour] = dist[u] + 1;
                    q.push(neighbour);
                }
            }
        }
    }
    return -1;
}