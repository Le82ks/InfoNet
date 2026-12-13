CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -O2 -Iinclude

SRC := src/infonet.cpp
EXAMPLE_SRC := examples/examples.cpp
BUILD_DIR := build
TARGET := $(BUILD_DIR)/infonet_example

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(SRC) $(EXAMPLE_SRC)
	@mkdir -p $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(SRC) $(EXAMPLE_SRC) -o $(TARGET)

run: all
	./$(TARGET)

clean:
	rm -rf $(BUILD_DIR)
