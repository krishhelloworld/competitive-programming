# FIBONACCI HEAPS-;

this enhance the operation of priority_queue (dijkstra and Prim)
does decrease key ,insert operation with O(1)(kyuki dono mein ek naya root bnake insert kr dete hain O(1)) and extract min,deletion operation in O(log n)
-merge ka bhi O(1) because directly ek taar add krdete hain in both the nodes 

## PROPERTIES-;

- it is a collections of unordered trees which staisifes min heap property.
- STRUCTURE: it consist marked trees. marking happen when the child of parent is lost 

- (D)`decrease the key`- update the value of the node to the new lower key
- (H)`check heap property`- new key is greater than or equal to the parent nothing required
- (C)`cut and add to root list`- if new key violates then cut from parent and add in the root list
- (M) `mark the parent`- mark the parent 
- (U) `update the min tree`

merging in heap-;
``````
- concatenate Root list
- update the minimum
- No Immediate Consolidation (since its lazy apporach)
- Amortized cost- O(1)
``````
