target:	run	clean
CC = gcc
CFLAGS = -Wall -Iinclude -DCHAPTER=$(CHAPTER) -DTASK=$(TASK)
LDFLAGS =


CHAPTER ?= 3
TASK ?= 1

MOD_DIR = 170875_Karan_YPK_Chapter_$(CHAPTER)

OBJ_DIR = obj
MAIN_OBJ = $(OBJ_DIR)/main.o


SRC = $(MOD_DIR)/src/170875_Karan_YPK_Chapter_$(CHAPTER)-$(TASK).c
OBJ = $(MOD_DIR)/obj/170875_Karan_YPK_Chapter_$(CHAPTER)-$(TASK).o


TARGET = bin/main.out

all: run

$(TARGET): $(OBJ) $(MAIN_OBJ)
	$(CC) $(OBJ) $(MAIN_OBJ) -o $(TARGET)

$(OBJ): $(SRC)
	@mkdir -p $(MOD_DIR)/obj
	$(CC) $(CFLAGS) -c $< -o $@

$(MAIN_OBJ): main.c
	$(CC) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:

	rm -rf */obj/*.o obj/*.o
