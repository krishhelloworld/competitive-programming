# RED-BLACK TREE-;

## Definition-;

1. ![since binary tree will still have O(n) complexity if we add each element after each node (which makes it left skewed, or right skewed), to achieve the Divide and Conqueror](assets/binary%20tree.png){width=40 height=7}

1. **`now the AVL three comes with the self balacing Tree using rotations(ll,rr,lr,rl), which guarentte O(log2 n) complexity.`**
   > - [checkout the difference between AVL and RedBlack Tree](https://chatgpt.com/s/t_6add313d61ac81918cec642cf2c2f6af)

- now rather than height proportion-> BALANCE FACTOR  ratio (strict rules-> insertion/deletion can change the whole sub tree on parent change)
  - red black tree works on **coloring theory and black height** rule to change the element of the tree
    such that there is only **`max two rotation`** insertion,[**`max three`** in deletion](RedBlackTree.md#L55) required any changes 
  - promise ``O(log2 n)`` on all operation of insertion and deletion
  
---

## PROPERTIES OF RED-BLACK TREE-;

``````
- (RO)  root node is always black
- (R-R) no red-red parent child relationship .
- (NIL) leaf nodes with no child are connected to **`NIL nodes`** which are black in color
- (B-H) Every path from root node to the Nil node should have same number of black node.

``````


______________________________________________________________________

## INSERTION IN RED BLACK TREE-;

>![the rules of insertion in the red black tree node checking two criteria -red-red child and -black height violation at any node](insert_redblack.png){width=80}


- TODO :
1) first see the violation make sure that recoloring can solve this
2) if there red red child see the uncle color which tells about changing the color of both uncle and parent or replace the color of uncle with the grandparent
3) if there is no uncle do rotation according to the child
4) make sure the black height maintined

| Situation | Recoloring rule | Rotation? |
| --- | --- | --- |
| Uncle is RED (Case 1) | Parent = BLACK, uncle = BLACK, grandparent = RED | No |
| Uncle is BLACK, triangle (Case 2) | No separate recoloring yet | Rotate at parent |
| Uncle is BLACK, line (Case 3) | Parent = BLACK, grandparent = RED | Rotate at grandparent |

|| https://chatgpt.com/s/t_6ae26402f6988191ae6857573c5e0d68||

- FIX: -- 1) Case Shape of insertion Fix
<!-- LL	Left of left child	    |     Right rotation -->
<!-- RR	Right of right child	|     Left rotation -->
<!-- LR	Right of left child	    |     Left rotation, then right rotation -->
<!-- RL	Left of right child	    |     Right rotation, then left rotation -->
>[depth analysis of each rotation (with structure)(with parent transformation)](https://chatgpt.com/s/t_6ae1a05961cc8191b6981104fdf08b2c)
>[algo for insertion in red-black tree](Red-Black/insertionRedblack.cpp#L30)
||[code comparision of my code vs chatgpt code on left rotation of redblactree](https://chatgpt.com/s/t_6ae1f0ced7dc81919762c9c8aa02b165)||
 
______________________________________________________________________

## DELETION IN RED BLACK TREE-;


TODO: ![deleting steps in red black tree in reverse order](assets/deletion_redblack.png){width=94}

- deleting black tree will always give rotation to the tree
- leaf red node are the easiest one to delete , nothing to be changed
- parent red,black node deletion which as at the leaf should be done easily first switch the red/black
  node with its leaf child (successor OR predessor) and then delete that element
- deleting dense red/black node will be a part of rotation and recoloring make
  sure solve all question related to this.
 [checkout all the cases](https://chatgpt.com/s/t_6ae337d606ac81919b2b30f32ef942d3)
  ``````
          10(B)
         /     \
       DB      15(B)
              /
           12(R)
          ``````

| Case | Initial condition after deletion | Fix |
| --- | --- | --- |
| 1 | Deleted node is red | Delete directly |
| 2 | DB is root | Remove DB |
| 3 | Black sibling, both children black | Recolor sibling; move DB up |
| 4 | Sibling is red | Recolor and rotate at parent |
| 5 | Black sibling, near child red, far child black | Rotate at sibling |
| 6 | Black sibling, far child red | Recolor and rotate at parent |
---

## PYQ-;
 
![checkout all the questions of pyq](assets/pyq_redblack.png){width=60}

