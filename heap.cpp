#include "heap.h"

heap::heap(){
  //fill it with 0's
  for(int i = 1; i > 101; i++){
    myheap[i] = 0;
  }  
}

void heap::print(){
  cout<<"# levels: "<< floor(log2(size)) + 1 <<endl;

  for(int i = 1; i < size; i++){
    cout<<myheap[i]<<endl;
  }
}


//insert value into next available spot in array
void heap::insert(int value){
  myheap[size] = value;
  if(size != 1){
    sort(size);
  }
  size++;
  return;
}

//take the value u just added CURRENT stores the current position of the value being added PROLLY RENAME TO 
void heap::sort(int current){

  //store index of parent of the current
  int parent = floor(current / 2);
  if(current != 1){
    //check if current is larger than parent
    if(myheap[parent] < myheap[current]){
      //if it IS Bigger..
      //than the value of current with the parent
      int parentValue = myheap[parent];
      myheap[parent] = myheap[current];
      myheap[current] = parentValue;
      
      
      current = parent; //set current position to old parent index
      sort(current); //call again with new index at 
    }
  }

  
  //if not.. lets just leave!
  return;

}
