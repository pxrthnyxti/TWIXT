# Compiler
CC = gcc

# Compiler flags
CFLAGS = -Wall -Wextra -std=c11

# Output executable name
TARGET = twixt

# Source files
SRCS = main.c board.c -o twixt

# Object files
OBJS = $(SRCS:.c=.o)

# Default rule
all: $(TARGET)

# Linking
$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

# Compiling .c → .o
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Clean command
clean:
	rm -f $(OBJS) $(TARGET)

