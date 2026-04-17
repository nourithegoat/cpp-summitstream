#ifndef LIST_H
#define LIST_H

#include <iostream>
#include <string>
#include <iomanip>
#include <cstdlib>
#include "defs.h"

using namespace std;

//creating our class template
template <typename T>

class List {

	public:
		//constructor
		List();
		~List();	
		//other
		List<T>& operator+=(const T& t);
		List<T>& operator-=(const T& t);
		const T&  operator[](int ind) const;
		int getSize() const;
		bool isFull() const;
		List<T>& clear();	 //used in controller.cc
			
	
	private:
		int numElements;
		T* elements;
	
};

template <typename T>
List<T>::List(){
	elements = new T[MAX_ARRAY];
	numElements = 0;
}

template <typename T>
List<T>::~List(){
	delete [] elements;
}

template <typename T>
List<T>& List<T>::operator+=(const T& t){
	if(numElements >= MAX_ARRAY) return *this;
	elements[numElements++] = t;
	return *this;
}
/*List& List::add(const string& s){
	if (numElements >= MAX_ARRAY)   return *this;
  	elements[numElements++] = s;
	return *this;
}*/


template <typename T>
List<T>& List<T>::operator-=(const T& t){
	int ind = 0;
	while(ind < numElements){
		if(t == elements[numElements])
		if(t == elements[ind]){
			--numElements;
			break;
		}
		++ind;
	}
	while(ind < numElements){
		elements[ind] = elements[ind + 1];
		++ind;
	}
	return *this;
}
/*List& List::remove(const string& s){
	int index = 0;
	while (index < numElements){
		if (s == elements[index]){
			--numElements;
			break;
		}
		++index;
	}

	while (index < numElements){
		elements[index] = elements[index + 1];
		++index;
	}
	return *this;
}*/

template <typename T>
int List<T>::getSize() const{
	return numElements;
}

template <typename T>
bool List<T>::isFull() const {
	return numElements >= MAX_ARRAY;
}

template <typename T>
const T& List<T>::operator[](int ind) const{
	if(ind < 0 || ind >= numElements){
		cerr << "List index out of bounds" << endl;
		exit(1);
	}
	return elements[ind];
}
/*const string& List::get(int index) const{
	if (index < 0 || index >= numElements) {
		cerr<<"List index out of bounds"<<endl;
		exit(1);
	}
	return elements[index];
}*/

template <typename T>
List<T>& List<T>::clear(){
	numElements = 0;
	return *this;
}

#endif