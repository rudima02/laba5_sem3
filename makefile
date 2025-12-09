CXX = g++
CXXFLAGS = -std=c++17 -Wall

SRC = $(wildcard heroes/*.cpp abilities/*.cpp factories/*.cpp fight/*.cpp interface/*.cpp main/*.cpp)
OBJ = $(SRC:.cpp=.o)

all: dota3

dota3: $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) dota3
