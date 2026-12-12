# PROBLEM SOLVING IN AI

## DIFFERENCE BETWEEN INFORMED AND UNIFORMED SEARCH-;

1) - domain knowledge to be used
2) - searching direction.
3) - simplicity - one is simple implementation and one need the heuristic function 
4) - efficiency- explore unnecessary nodes 
5) - time and space complexity
6) - algorithm example

-  ![typical ai problem and there sol approach](assets/problem_sol.png){width=80}
- remove the shortest term in maze exploration it is wrong .

### BFS-;(5)
- check all the neighbor of the node
- use queue (first in first out)
- explore all possible nodes 
- add new nodes to the back of the queue, while the old node are presereved to be operated first 

###### ALGO-;

```java
void bfs(int root, int d) {
    queue<pair<int, int>> q;

    q.push({root, 0});

    while (!q.empty()) {
        auto [node, level] = q.front();
        q.pop();

        if (level == d) {
            cout << node << " ";
            continue;
        }

        for (int child : adj[node]) {
            q.push({child, level + 1});
        }
    }
}

int main() {
    adj[1] = {2, 3};
    adj[2] = {4, 5};
    adj[3] = {6, 7};

    bfs(1, 2);
//output : 4 5 6 7
    return 0;
}
```

###### EX-;

- > make graph 
- > table of step and queue content and visited node and action at each step

![example of bfs tree](assets/bfs_tree.png){width=70}

######  ADV -;
- Complete if there solution exists it can find it 
- optimal find the shortest path
- explore all the path of the tree

###### DIS -;

- time and memory complexity is high
- O(b^d) b --> no of node of each parent, d -> level 
- slow of infinite trees 
||Scenario Time complexity Tree ||
||BFS         O(b^d) ||
||Graph BFS   O(V+E) ||
||2D grid BFS O(N×M)||

###### APPLICATION-;
- nearby locations-> shortest path
- social networking connections

---

### DFS-; (5)
- explore all the path
- go deep inside single find the goal if not find then backtrack the path 
- uses Stack (Last in First out)

######  ALGO-;
```java
void dfs(int node) {
    vis[node] = true;

    cout << node << " ";

    for (int child : adj[node]) {
        if (!vis[child]) {
            dfs(child);
        }
    }
}

int main() {
    adj[1] = {2, 3};
    adj[2] = {4, 5};
    adj[3] = {6, 7};

    dfs(1);
//OUTPUT: 1 2 4 5 3 6 7
    return 0;
}
```

###### EXP-;
- graph
- visit and go back to child/backtrack to 

![dfs example](assets/dfs_ex.png){width=70}

###### ADV -;
- Low memory use O(b*m)m-> max depth of tree 
- explore all the path required
- simple implementation
- complete find the solution if exists

###### DIS -;
- time complexity is same O(b^m);
- backtracking take time 
- can get stuck infinite tree

###### APPLICATION-;

- maze solving problem 
- backtracking problems

---

### ID(Itterative Deepening Search)-;
- combination of breadth first search and depth first search

###### EXAMPLE-;
- ![make graph like this ](assets/graph_ids.png){width=80}

###### ADV -;
- it have lower memory complexity like dfs
- it have completeness and optimality like bfs
- (memory ,depth ,implementation,go to all path)
- (optimal,completeness,explore all path)

###### DIS -;
- some nodes are visited multiple multiple many times


---

## HEURISTIC FUNCTION-;
- some knowledge about the problem is available
- problem is long

> **`properities of heuristic function:`**
1) Admissible -
    a) h(n) should not overestimate the cost of the true cost or goal
2) Should be optimal
    a) Distance(A, C) <= Distance(A,B) + Distance(B,C)
3) Fast to compute


### BEST FIRST SEARCH-; (5)

- select nodes based on the heuristic function.
- use priority_queue for the faster finding the next node

###### ALGO-;
```java
void bestFirstSearch(int start, int goal, vector<vector<int>>& adj, vector<int>& h) {

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;

    vector<bool> visited(adj.size(), false);

    pq.push({h[start], start});

    while (!pq.empty()) {
        int node = pq.top().second;
        pq.pop();

        if (visited[node]) continue;
        visited[node] = true;

        cout << node << " ";

        if (node == goal) {
            cout << "\nGoal Found!";
            return;
        }

        for (int child : adj[node]) {
            if (!visited[child]) {
                pq.push({h[child], child});
            }
        }
    }

    cout << "\nGoal Not Found!";
}

int main() {
    vector<vector<int>> adj(6);

    adj[0] = {1, 2};
    adj[1] = {3, 4};
    adj[2] = {5};

    // Heuristic values
    vector<int> h = {10, 6, 4, 2, 5, 0};

    bestFirstSearch(0, 5, adj, h);
}
```

###### EXP-;

- ![graph of best first search](assets/ex_best_first_search.png)

###### ADV -;
- faster on large space datasets. 
- faster than uninformed search.
- use heuristic knowledge to guide the search.

###### DIS -;

- greedy solution cant find the shortest solution
- may get stuck in local minima (sometime the high heuristic function leads to
  lowest -> goal)
- depend on the quality of heuristic function.

###### APPLICATION-;
 
- route finding (gmaps)
- network routing

---

### A*-;
- to find the optimal path from the origin path to the goal path.
- g(n) -> how much cost i have travelled from starting node.
- h(n) -> heuristic estimate from node n to goal node  .
- f(n) = h(n)+g(n).

###### ALGO-;
- ![checkout the example and algo to solve in answer sheet](https://chatgpt.com/s/t_6b0abe00e9848191b76a280e568641c2)
- put the start node at OPEN node.
- if OPEN is empty-> no solution.
- select the lowest f(n) in those open node, open in it.
- if goal is reached -> then solution.
- Otherwise move this node to CLOSED and expand it.
- For each successor 
   - calculate the g(n),h(n) and f(n)
   - if the successor note in OPEN OR CLOSE-> add to open
   - if f(n) is higher then ,update it
- Repeat until goal is reached.

###### EXP-;
- ![example of A*](assets/ex_A_star.png)
 
###### ADV -;
- efficient searching
- find the shortest /optimal solution
- completeness find the solution if not exist 

###### DIS -;
- highly dependent on heuristic function.
-  stores open,closed nodes makes in high  memory complexity.

---
## HILL CLIMBING-;(5)

- ![diagram of hill](assets/diagram_of_hill.png){width=50}
- it is also heuristic search algo , it is used for the calculation of the local
  search methods
- it try to search better solution by looking the neighbour ,depend on the evaluation of heuristic h(n) and the g(n).

###### problem -;
1) Ridge problem 
2) Shoulder problem 
3) Plateau problem 
4) Local Maxima

###### algo-;

```java
1) Start at random initial state
2) see all the neighbour at the current level 
3) move to the neighbour if it provide better solution
4) repeat this until find a best solution.
 ```

###### ADV-;
1)  simple to implement 
2)  fast on large search spaces 
3)  very little memory is used 

###### DIS-;
1) can stuck on the local maxima
2) plateau type plain region can make it slow to judge the direction of the solution
3) cannot escape from ridges  
4) no guaranntee of optimal solution

###### SOLUTION-;
- **`Random initial start`**
- **`Simulated Annealing`**
 - 5(MEQTB) points difference points in ![difference between the hill and Annealing](assets/diff_hill_vs_Annealing.png){width=80},exploit-> ![check](assets/Exploaitation_vs_Exploration.png){width=50}


---

## JUG WATER PROBLEM -;

1) you have to pour 3 litre first
2) you have to either pour the full jug into another jug or you have to pour the litre until the jug is filled 
3) you cant pour the direct amount in the first step
---
## CRYPTOGRAPHIC-;

---
## ALPHA -BETA pruning-;
- 

# PYQ- 

- ![PYQ ON PROBLEM SOLVING AND SEARCHING](assets/pyq1.png){width=70 }
- ![PYQ ON CSP AND CRYPTOGRAPHIC PROBLEMS](assets/csp_cryptographic.png)
- ![alpha beta questions ](assets/alpha_beta_pyq.png){width=87}


