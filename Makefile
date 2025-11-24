# Compiler
CXX := g++
CXXFLAGS := -Wall -Wextra -std=c++17 -Iincludes

# Directories
SRC_DIR := src
INC_DIR := includes
BUILD_DIR := build

# Target executable
TARGET := $(BUILD_DIR)/mini_fuzzer

# Find all .cpp files in src
SRCS := $(wildcard $(SRC_DIR)/*.cpp)

# Object files in build directory
OBJS := $(patsubst $(SRC_DIR)/%.cpp,$(BUILD_DIR)/%.o,$(SRCS))

# Default target
all: $(BUILD_DIR) $(TARGET)

# Create build directory if it doesn't exist
$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

# Link objects into executable
$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

# Compile .cpp into .o
$(BUILD_DIR)/%.o: $(SRC_DIR)/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean build files
clean:
	rm -rf $(BUILD_DIR)/*

.PHONY: all clean

