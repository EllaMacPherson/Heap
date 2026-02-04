#include "heap.h"

heap::heap(){
  //fill it with 0's .. is this necessary???
  for(int i = 1; i > 101; i++){
    myheap[i] = 0;
  }  
}

//WORKS
void heap::removeMax(){
  //  cout<<"Root being remove: " <<myheap[1]<<endl;
  //replace root with the LAST element in heap NOT WORKINGG!!!!
  if(size > 2){ //if there is more than 1 element in the array
      myheap[1] = myheap[size-1];
      size--; //reduce size of array by 1
      //  cout<<"new root: "<< myheap[1]<<endl; //pretty sure this works!
      swapDown(1);  
  }
  else{
    size = 1; //there is NOTHING left!!!!
    return;
  }

}

//WORKS 
void heap::swapDown(int index){
  //check right and left children if > THAN current index (starting with our new root)
  //  cout<<"Running swap down, index: "<< index <<endl;

  //if either is bigger ALSO if they are in bounds
  if((myheap[index] < myheap[index*2] && ((index*2) < size)) || (myheap[index] < myheap[(index*2) + 1] && ((index*2) < size))){
    //then compare left and right to each other. and swap with the greater one
    if(myheap[index * 2] > myheap[(index * 2) + 1]){ //left child is bigger
      int temp = 0;
      temp = myheap[index*2]; //store what was theree
      myheap[index*2] = myheap[index]; //set child to current
      myheap[index] = temp; //set current to child

      //call again new index = index * 2
      swapDown((index*2));
      
    }
    else if(myheap[index * 2] < myheap[(index * 2) + 1]){// if right child is bigger
      int temp = 0;
      temp = myheap[(index*2) + 1];
      myheap[(index*2) + 1] = myheap[index]; //set child to current
      myheap[index] = temp;//set current to child

      swapDown((index*2)+1);

    }
    /*else{ //they are equal so im just gonna THROW it in to right?
   
      int temp = 0;
      temp = myheap[(index*2) + 1];
      myheap[(index*2) + 1] = myheap[index]; //set child to current
      myheap[index] = temp;//set current to child

      swapDown((index*2)+1);

      }*/

  }
  else{ //they are NOT bigger we must return and end our beautfiful recursion THIS ALSO MIGHT WORK FOR LEAF CONDITION BECAUSEE MY ARRAY IS FILLED WITH 0's!!!
    return;
  }
  //swap the current one with THE LARGER CHILD!!!!!!!!!!! so check both of them and CHOOSE the one thats larger to swap
  //swap CURRENT parent -> largest child essentially

  //STOP recursion when ==BOTH children are smaller ORRORORORORR its the end of the list so >size? 
}

//works!!!
void heap::print(int depth, int index){ //level starts at 0, index = current index of array

  //right side
  if((index * 2) + 1 < size){
    print(depth+1,(index*2+1));
  }
  
  for(int i = 0; i < depth; i++){
    cout<<"\t";
  }

  if(size != 1){
    cout<<myheap[index]<<endl;
  }
  
  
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
