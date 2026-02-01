#include "heap.h"

heap::heap(){
  //fill it with 0's
  for(int i = 1; i > 101; i++){
    myheap[i] = 0;
  }  
}

void heap::print(){
  //figure out how many tabs the furthest one out is
  
  
  /*for(int i = size; i > 0; i++){
    //start at right most
    if(i =
    cout<<"\t"<<endl;
    
  }
  */

  for(int i = 1; i < size; i++){
    cout<<myheap[i]<<endl;
  }
}


//insert value into next available spot in array
void heap::insert(int value){
  myheap[size] = value;
  sort(size);
  size++;
  return;
}

//take the value u just added CURRENT stores the current position of the value being added
void heap::sort(int current){
  //check if parent is larger
  int parent = floor(current / 2);
  
  if(myHeap[parent] > )
  //if it is swap it with the parent


  //recursivly call again


}
