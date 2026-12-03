bin/testListArray: testListArray.cpp listArray.h List.h
	mkdir -p bin
	g++ -o bin/testListArray testListArray.cpp

clean:
	rm -r *.o *.gch *.pch bin
