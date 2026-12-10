CXX := g++
CXXFLAGS := -std=c++20 -Wall -Wextra -g

DAY ?= 01
PART ?= 1

.PHONY: run clean

run: build/day$(DAY)
	./$< $(PART) input/$(DAY).txt

build/day%: src/day%.cpp Makefile
	mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) $< -o $@

clean:
	rm -rf build
