#ifndef NODE_H
#define NODE_H
#include "List.h"
#include <iostream>
#include <stdexcept>

#include <ostream>

template <typename T>

class Node{
    public:
	T data;
	Node<T>* next;
    	Node(T data, Node<T>* next=nullptr):data(data),next(next){};
	friend std::ostream& operator<<(std::ostream &out, const Node<T> &node){
	 	out << "Node data: " << node.data;
    		return out;
	}
    
};

#endif
