#breadth-first search to find all nodes

class Node:
    def __init__(self, name):
        self.name = name
        self.connections = []
        self.visited = False

def connect(node1, node2, weight):
    node1.connections.append({"node": node2, "weight": weight})
    node2.connections.append({"node": node1, "weight": weight})

def breadth_first_search(node):
    visit = [] # list of all nodes visited; what will be returned
    q = [node] #initial node in queue
    node.visited = True

    while len(q) > 0:
        cur = q.pop(0) #dequeue
        visit.append(cur)
        for connect in cur.connections: #look at the connecting neighbor nodes
            if not connect["node"].visited:   #see if they have been visited
                q.append(connect["node"])         # if not visited, add to queue
                connect["node"].visited = True      
    
    return visit  #list of all the nodes you can visit through the starting node


# parameter is the starting node from where to look at shortest path
def dijstra(node):
    final_visit = [node] # all visited nodes
    distance = {node.name: 0} # dicitionary with each node and shortest distance

    unexplored = breadth_first_search(node)

    for n in unexplored:
        if n.name not in distance:
            distance[n.name] = "inf" #set the shortest distance to inf

    while len(unexplored) > 0:
        cur = unexplored.pop(0) #dequeue
        for connect in cur.connections: #check its neighbors
            if connect["node"] not in final_visit:
                if connect["weight"] + distance[cur.name] < distance[connect["node"].name]: #if the way through the current node is shorter than previously; change the distance list
                    distance[connect["node"].name] = distance[cur.name] + connect["weight"]


def dijkstra_pq(node):
    