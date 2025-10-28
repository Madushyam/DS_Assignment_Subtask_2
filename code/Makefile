CC = gcc
CFLAGS = -Wall -Wextra -std=c11

TARGET = main
OBJS = main.o subtask1.o subtask2.o

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)

main.o: main.c subtask1.h subtask2.h
	$(CC) $(CFLAGS) -c main.c

subtask1.o: subtask1.c subtask1.h
	$(CC) $(CFLAGS) -c subtask1.c

subtask2.o: subtask2.c subtask2.h subtask1.h
	$(CC) $(CFLAGS) -c subtask2.c

clean:
	rm -f $(OBJS) $(TARGET)

run: $(TARGET)
	./$(TARGET)
