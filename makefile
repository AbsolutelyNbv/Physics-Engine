CXX = g++
CXXFLAGS = -Iinclude

SRC = src/main.cpp src/particles.cpp

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o physics_engine

run: all
	./physics_engine

clean:
	rm -f physics_engine

.PHONY: all run clean