# BINOMIAL TREE-;

## DEFINITION-;

- recursively defined tree
- used to make binomial heap tree
- which use to make priority_queue 

> a binomial of order **k** is repsented by Bk
- B-0 means tree has a single node
- B-k
   - (O) means tree has two binomial tree of order
         (k- 1) connected with each other ,
   - (N) it have 2^k nodes 
   - (H) height of the tree is k.
   - (R) the root of this tree have greater degree than any other node. 

### BINOMIAL HEAP-;

#### DEFINITION-;

- collections of binomial tree.
- it keeps the data sorted data

`PROPERTIES`-;
//OPTIM:
<!--  repeat the first point and extra-min-heap property  -->
<!--  incr. order tree(B0,B2,B3,etc) -->
<!--  each tree have different order -->
<!--  heap with n elements have at most log(n) + 1 binomial tree. -->
---
## Merging-;

- if x= next x !=sibling-next x, then merge the x<->next x
- if x= next x =sibling-next x, then skip x and make next x start of
  operation

![heap merging](assets/heap_merge1.png){width=80}

![heap merging 2](assets/heap_merge2.png){width=80}

![how to delete the min key in binomial heap](assets/Bheap_deleteMin.png){width=50}

## DECREASE KEY IN BINOMIAL HEAP-;

- `UPDATE KEY` -> Assign smaller value to node x
- `BUBBLE UP` -> if key is less than its parent swap them
- `UPDATE MIN` -> optionally update the minimum pointer 

----
## DELETION IN BINOMIAL HEAP-;

- `DECREASE KEY` ->(update,bubble up,update min) Assign -inf value to node x
- `EXTRACT MIN` -> since -inf is min node now divide and merge them 
- `Maintain Heap`-> merge and maintain the heap 

---
# PYQ-;

>Explain and write an algorithm for union of two binomial heaps and write its time complexity.
> Prove all four properties of binomial tree.(AKTU 2023-24)
> Discuss properties of binomial tree.(AKTU 2022-23)(AKTU 2020-21)

>![py1 on binomial heap](assets/bheap_pyq1.png){width=90}
>
