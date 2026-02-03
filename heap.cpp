#include "heap.h"

heap::heap(){
  //fill it with 0's .. is this necessary???
  for(int i = 1; i > 101; i++){
    myheap[i] = 0;
  }  
}

void heap::print(){
  cout<<"# levels: "<< floor(log2(size)) + 1 <<endl;

  for(int i = 1; i < size; i++){
    cout<<myheap[i]<<endl;
  }

  cout<<"Attempt to print pretty: " <<endl;

  int levels = floor(log2(size)) + 1;
  int parentNodes = levels - 1; //# of times need to print parent and children

  //do this for # of nodes time
  /for(int j = 0; j < parentNodes; j++){
    
  //iterate from end of list to root
  for(int i = size; i > 0; i--){
    //AT CURRENT INDEX
    //print RIGHT side of tree first
    
    if(size == i){ //on first number 
      for(int i = 0; i < levels; i++){
	cout<<"\t";
      }
      cout<<myheap[i]<<endl;
    }
    if(i == size - 1) {
      for(int i = 0; i < levels-1; i++){
	cout<<"\t";
      }
      int parent = floor(i / 2);
      cout<<myheap[parent]<<endl;
    }
    if(i == size - 2) {
      for(int i = 0; i < levels; i++){
	cout<<"\t";
      }
      int parent = floor(i / 2);
      cout<<myheap[i]<<endl;
    }
    //print ROOT

    //print LEFT side of tree

    
    //# levels - 1 = # parent nodes needed to be printed
    //print right node
    //print parent node
    //print left node
    //print parent of ^^ that node
  }
   }
  
  
}


//insert value into next available spot in array
void heap::insert(int value){
  myheap[size] = value;
  if(size != 1){
    swap(size);
  }
  size++;
  return;
}

//take the value u just added CURRENT stores the current position of the value being added PROLLY RENAME TO 
void heap::swap(int current){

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
      swap(current); //call again with new index at 
    }
  }

  
  //if not.. lets just leave!
  return;

}
