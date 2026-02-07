#fib
def fib(n):
    if n <= 1:
        return n
    
    dp = [0] * n
    dp[1] = 1

    for i in range(2, n+1):
        dp[i] = dp[i-1] + dp[i-2]
    
    return dp[n]

#climbing stairs
def climb_stairs(n):
    if n <= 2:
        return n
    
    dp = [0] * (n+1)
    dp[1] = 1
    dp[2] = 2

    for i in range(3, n+1):
        dp[i] = dp[i-1] + dp[i-2]

    return dp[n]

#0/1 knapsack
def knapsack(weights, values, W):
    n = len(weights) # number of items
    dp = [[0] * (W*1) for i in range(n+1)] #create matrix table (nxW)

    # n items so nxW matrix
    for i in range(1, n+1):
        # all possible weights from 0-W
        for w in range(W+1):
            if weights[i-1] <= w:
                dp[i][w] = max(values[i-1]+dp[i-1][w-weights[i-1]], dp[i-1][w]) #bigger diagonal or straight up?
            else:
                dp[i][w] = dp[i-1][w]
    
    return dp[n][W]

# longest common subsequence --> time complexity: O(n*m)
def lcs(seq1, seq2):
    dp = [[0] * (len(seq2)+1) for i in range(len(seq1)+1)]
    
    for i in range(len(seq1)-2, -1, -1):
        for j in range(len(seq2)-2, -1, -1):
            if seq1[i] == seq2[j]:
                dp[i][j] = dp[i+1][j+1] + 1
            else:
                dp[i][j] = max(dp[i][j+1], dp[i+1][j])
    
    return dp[0][0]

# word break


# edit distance

# coin change

# palindrome partitioning
def parition(s):
    res = []
    current = []
    memo_pali = {} # which sections are partitions
    memo_dfs = {} # list of valid partitions

    def isPalindrome(s, left, right):
        while left < right:
            if s[left] != s[right]:
                return False
            left += 1
            right -= 1
        return True

    def dfs(start):
        if start == len(s):
            res.append(current[:]) #add current partition to result
            return
        for end in range(start, len(s)):
            if isPalindrome(s, start, end):
                current.append(s[start:end+1])
                dfs(end+1)
                current.pop() # backtrack
    
    dfs(0)
    return res
    # if i want number of ways we can partition then return len(res)






class Node:
    def __init__(self, name):
        self.name = name
        self.visited = False
        self.connections = []

class Connections:
    def __init__(node1, node2, weight):
        node1.connections.append(node2)
        node2.connections.append(node1)

def bfs(start):
    q = [start]
    start.visited = True

    while len(q) > 0:
        cur = q.pop(0) # queue
        for con in cur.connections:
            if not con.visited:
                q.append(con)
                con.visited = True

def dfs(start):
    q = [start]
    start.visited = True

    while len(q) > 0:
        cur = q.pop() # popping last means stack
        for con in cur.connections:
            if not con.visited:
                q.append(con)
                con.visited = True

def dfs_rec(start):
    start.visited = True
    for con in con.connections:
        if not con.visited:
            dfs_rec(con)

class Node:
    def __init__(self, name):
        self.name = name
        self.connections = []
        self.distance = float('inf')

class Con:
    def __init__(self, node, weight):
        self.node = node
        self.weight = weight

def dijkstra(start, end):
    start.distance = 0
    visited = set()
    q = [start]

    while len(q) > 0: #go through for whole graph
        cur = q.pop(0)
        visited.add(cur)

        for con in cur.connections:
            if con.node not in visited:
                if con.node.distance > con.weight + cur.distance:
                    con.node.distance = con.weight + cur.distance
                    q.append(con.node)
        
    return end.distance

