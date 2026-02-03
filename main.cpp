#include <iostream>
#include <string>
#include "heap.h"

using namespace std;

int main(){

  heap* Heap = new heap();
  string input = "";
  
  while(true){
    input.clear();
    cout<<"Enter ADD, PRINT, RMMAX or.. ?"<<endl;
    
    getline(cin, input);

    if(input == "ADD" || input == "add"){
      int addValue = 0;
      cout<<"What value would you like to add (1 - 1000)"<<endl;
      cin>>addValue;
      cin.ignore();
      Heap->insert(addValue);
    }

    if(input == "PRINT" || input == "print"){
      Heap->print(0, 1);
    }

    if(input == "RMMAX" || input == "rmmax"){
      Heap->removeMax();
    }
    
  }
  
  
}
