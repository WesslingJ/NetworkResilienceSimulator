#include <iostream>
#include "../include/NetworkSimulator.hpp"

using namespace std;

int main(){
    NetworkSimulator sim;
    sim.addNode(1), sim.addNode(2), sim.addNode(3), sim.addNode(4);
    sim.addLink(1, 2), sim.addLink(2, 3), sim.addLink(3, 4);

    cout << sim.findShortestPath(1, 4) << endl;
    sim.failNode(3);
    cout << sim.findShortestPath(1, 4) << endl;
}