#include <iostream>
#include <cmath>

using namespace std;

class heap{
 public:
  //constructer
  heap(); //fills array with 0's
  
  void print(int depth, int index); //print myheap
  void insert(int value); //insert number into end of heap -> calls sort
  void swap(int current); //sort that number to thee correct position
  void swapDown(int index); //swap downwards

  void removeMax(); //removes top number (root)
  void removeAll(); //removes every number from heap

  //heap array + 1 so indexs go from 1->100 NOT 0-99
  int myheap[101];
  int size = 1; //index of next empty slot of the array
  
};
