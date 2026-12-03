#ifndef LISTARRAY_H
#define LISTARRAY_H
#include <iostream>
#include <stdexcept>
#include "List.h"

template <typename T>
class ListArray : public List<T>{
	private:
		T* arr;
		int max= MINSIZE;
		int n;
		static const int MINSIZE = 2;
	public:
		ListArray(){
			max = MINSIZE;
        		n = 0;
        		arr = new T[max]; 
		}
		~ListArray() override{
		        delete[] arr; 
		}
		T operator[](int pos){
			if(pos<0 || pos>= n ){
				throw std::out_of_range("Mal");
			}
			return arr[pos];
		}
		friend std::ostream& operator<<(std::ostream &out,ListArray<T> &list){
		        out << "[";
        		for (int i = 0; i < list.n; ++i) {
            			out << list.arr[i];
            			if (i < list.n - 1) {
                			out << ", ";
            			}
        		}
        		out << "]";
        	return out;
		
		}
	private:
		void resize(int new_size){
			if (new_size < MINSIZE) {
            			new_size = MINSIZE;
        		}
			T* new_arr = new T[new_size];
			
        		for (int i = 0; i < new_size; ++i) {
            			new_arr[i] = arr[i];
        		}		
			delete[] arr;
			arr = new_arr;
        		max = new_size;
        		if (n > max) {
            		n = max;
			}	
		}
};
#endif
