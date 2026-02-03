#include "heap.h"

heap::heap(){
  //fill it with 0's .. is this necessary???
  for(int i = 1; i > 101; i++){
    myheap[i] = 0;
  }  
}

void heap::print(int depth, int index){ //level starts at 0, index = current index of array
  /*
  for(int i = 1; i < size; i++){
    cout<<myheap[i]<<endl;
  }

  cout<<"Attempt to print pretty: " <<endl;*/

  if((index * 2) + 1 < size){
    print(depth+1,(index*2+1));
  
  }
  for(int i = 0; i < depth; i++){
    cout<<"\t";
  }
  cout<<myheap[index]<<endl;
  //do left side
  if(index * 2 < size){
    print(depth+1, index*2);
  
  }
  
  
}


//99% sure this is working amazing
//insert value into next available spot in array
void heap::insert(int value){
  myheap[size] = value;
  if(size != 1){
    swap(size);
  }
  size++;
  return;
}

//99% sure this is working amazing as well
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
