# PROBLEM SOLVING IN AI

## DIFFERENCE BETWEEN INFORMED AND UNIFORMED SEARCH-;

- domain knowledge to be used
- searching technique
- simplicity - one is simple implementation and one need the heuristic function 
- efficiency- explore unnecessary nodes 
- time and space complexity
- algorithm example

![typical ai problem and there sol approach](assets/problem_sol.png){width=80}

### BFS-;
- check all the neighbor of the node
- use queue (first in first out)
- explore all possible nodes 
- add new nodes to the back of the queue, while the old nodse are presereved
  to be operated first 

##### ALGO-;

```cpp
void bfs(int x,int y){
queue.push({x,y});
vis[x][y]=true;
while(queue.empty()){
auto [r,m]=queue.pop();
vis[r][m]=true;
for(int i =0; i<4; i++){
int cx= r+ dx[i];
int cy= m+ dy[i];
if(vis[cx][cy]==false && valid(cx,cy)){
queue.push({cx,cy});
vis[cx][cy]=true;
}
}
}
}
```

##### EX-;

- > make graph 
- > table of step and queue content and visited node and action at each step

![example of bfs tree](assets/bfs_tree.png){width=70}

##### ADV -;
- Complete if there solution exists it can find it 
- optimal find the shortest path
- explore all the path of the tree

##### DIS -;

- time and memory complexity is high
- O(b^d) b --> no of node of each parent, d -> level 
- slow of infinite trees 

---

### DFS-;
- explore all the path
- go deep inside single find the goal if not find then backtrack the path 
- uses Stack (Last in First out)

##### ALGO-;
```
void dfs(int e,int d){
vis[e][d]=true;
for(int i=0; i<4; i++){
int cx= e+dx[i];
int cy= d+dy[i];
while(vis[cx,cy]==false && vaid(cx,cy))){
dfs(int cx,cy);
}
}
}
```

##### EXP-;
- graph
- visit and go back to child/backtrack to 

![dfs example](assets/dfs_ex.png){width=70}

##### ADV -;
- Low memory use O(b*m)m-> max depth of tree 
- explore all the path required
- simple implementation
- complete find the solution if exists

##### DIS -;
- time complexity is same O(b^m);
- backtracking take time 
- can get stuck infinite tree

---

### ID(Itterative Deepening Search)-;
- combination of breadth first search and depth first search

##### ADV -;
- it have lower memory complexity like dfs
- it have completeness and optimality like bfs
- (memory ,depth ,implementation,go to all path)
- (optimal,completeness,explore all path)

##### DIS -;
- some nodes are visited multiple multiple many times


---

## HEURISTIC FUNCTION-;
- some knowledge about the problem is available
- problem is long

> **`properities of heuristic function:`**


### BEST FIRST SEARCH-;

##### ALGO-;

##### EXP-;

##### ADV -;

##### DIS -;

---

### A*-;

##### ALGO-;

##### EXP-;

##### ADV -;

##### DIS -;

## HILL CLIMBING-;
### problem -;
### algo-;
### ADV-;
### DIS-;
### SOLUTION-;

---

## JUG WATER PROBLEM -;

---
## CRYPTOGRAPHIC-;

---
## ALPHA -BETA pruning-;

# PYQ-;

![PYQ ON PROBLEM SOLVING AND SEARCHING](assets/pyq1.png){width=70 }


