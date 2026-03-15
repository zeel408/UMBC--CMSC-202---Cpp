  CXX = g++
CXXFLAGS = -Wall

lab10: Lipstick.o Eyeshadow.o Cosmetic.o lab10.cpp
	$(CXX) $(CXXFLAGS) lab10.cpp Lipstick.o Eyeshadow.o Cosmetic.o -o lab10

Lipstick.o: Lipstick.h Lipstick.cpp Cosmetic.o
	$(CXX) $(CXXFLAGS) -c Lipstick.cpp

Eyeshadow.o: Eyeshadow.h Eyeshadow.cpp Cosmetic.o
	$(CXX) $(CXXFLAGS) -c Eyeshadow.cpp

Cosmetic.o: Cosmetic.h Cosmetic.cpp
	$(CXX) $(CXXFLAGS) -c Cosmetic.cpp

run:
	./lab10

clean:
	rm  *~
	rm  *.o 
