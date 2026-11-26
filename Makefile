CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -Werror -O2
BUILD_DIR := build
SRCS := $(sort $(wildcard */*.cpp))
BINS := $(patsubst %.cpp,$(BUILD_DIR)/%,$(SRCS))

.PHONY: all test clean

all: $(BINS)

$(BUILD_DIR)/%: %.cpp
	@mkdir -p $(dir $@)
	$(CXX) $(CXXFLAGS) $< -o $@

test: all
	@passed=0; \
	for bin in $(BINS); do \
		"$$bin" > /dev/null || { echo "FAILED: $$bin"; exit 1; }; \
		passed=$$((passed + 1)); \
	done; \
	echo "All $$passed C++ programs compiled and ran cleanly!"

clean:
	rm -rf $(BUILD_DIR)
