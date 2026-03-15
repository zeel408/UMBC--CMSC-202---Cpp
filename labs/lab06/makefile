CXX = g++
CXXFLAGS = -Wall

lab10: lab10.o Lipstick.o Eyeshadow.o
    $(CXX) $(CXXFLAGS) lab10.o Lipstick.o Eyeshadow.o -o lab10

lab10.o: lab10.cpp Cosmetic.h
    $(CXX) $(CXXFLAGS) -c lab10.cpp

Lipstick.o: Lipstick.cpp Cosmetic.h
    $(CXX) $(CXXFLAGS) -c Lipstick.cpp

Eyeshadow.o: Eyeshadow.cpp Cosmetic.h
    $(CXX) $(CXXFLAGS) -c Eyeshadow.cpp

run:
    ./lab10

clean:
	rm -f lab10 *.o