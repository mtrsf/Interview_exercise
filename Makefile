CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pthread

TARGET = producer_consumer

SRC = main.cpp \
      producer.cpp \
      consumer.cpp

OBJ = $(SRC:.cpp=.o)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $<

clean:
	rm -f $(OBJ) $(TARGET)

run: $(TARGET)
	./$(TARGET)