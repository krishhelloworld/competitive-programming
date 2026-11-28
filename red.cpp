#include<cstdio>
#include<cstdlib>

typedef struct{
int *items;
int counts;
int capacity;
}Number;

int main(){
Number n = {0};
for(int i=0; i<10;i++){
if(n.counts>=n.capacity){
if(n.capacity==0) n.capacity=256;
else n.capacity*=2;
n.itmes= (int*)realloc(n.items,n.capacity*sizeof(*n.items));
}
n.items[n.counts++]= i;
}
for(int i=0; i<10;i++){
printf("%d",n.items[i]);
}
}
