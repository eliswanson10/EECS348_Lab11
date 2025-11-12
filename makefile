CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

TARGET = matrix_app

SRCS = Main.cpp Matrix.cpp

OBJS = $(SRCS:.cpp=.o)

DEPS = Matrix.h

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp $(DEPS)
	$(CXX) $(CXXFLAGS) -c $<

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)
