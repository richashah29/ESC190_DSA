#fun!
class Node:
    def __init__(self, name):
        self.name = name
        self.connections = []
        self.visited = False
        self.distance = float('inf') #mostly relavant to dijkstra

class Connections:
    def __init__(self, node, weight):
        self.node = node
        self.weight = weight

# stack
def dfs(node):
    q = [node]
    node.visited = True

    while len(q) > 0:
        cur = q.pop()
        for con in cur.connections
