bin/testListLinked: testListLinked.cpp ListLinked.h List.h 
	mkdir -p bin
	g++ -o bin/testListLinked  testListLinked.cpp
clean:
	rm -r *.o *.gch *.pch bin
