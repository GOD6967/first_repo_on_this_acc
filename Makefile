CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -O2

all: app

app: main.cpp
	$(CXX) $(CXXFLAGS) -o app main.cpp

run: app
	./app

clean:
	rm -f app

.PHONY: all run clean
