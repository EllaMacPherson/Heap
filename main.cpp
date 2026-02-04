#include <iostream>
#include <string>
#include "heap.h"
#include <fstream>

using namespace std;

int main(){

  heap* Heap = new heap();
  string input = "";
  
  while(true){
    input.clear();
    cout<<"Enter ADD, FILE ADD, PRINT, RM MAX, RM ALL"<<endl;
    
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

    if(input == "RM MAX" || input == "rm max"){
      Heap->removeMax();
    }

    if(input == "RM ALL" || input == "rm all"){

      //      int i = 1;
      while(Heap->size != 1){
	//cout<<"Remove #: "<<i<<endl;
	Heap->removeMax();
	//	Heap->print(0, 1);
	//	cout<<endl;
	//i++;
      }
    }

    if(input == "FILE ADD" || input == "file add"){
      string filename;
      int number = 0;
      cout<<"Please enter name of file: "<<endl;
      getline(cin, filename);

      //open file
      ifstream inputFile;
      inputFile.open(filename);

      if(!inputFile.is_open()){ //if not open
	cout<<"File does not exist"<<endl; 
      }
      else{

	while(inputFile >> number){
	  Heap->insert(number); //add each number to the heap
	}
	
	cout<<"File has been succesfully added"<<endl;
      }
    }
    
  }
  
  
}
