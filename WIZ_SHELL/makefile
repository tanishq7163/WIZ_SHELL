GCC = gcc
TARGET = my_shell
OBJ = main.c input_parser.c helpers.c builtins.c executor.c
CFLAGS = -Wall -Wextra -Werror


GTK_OBJ = start.c
GTK_FLAGS = `pkg-config --cflags --libs gtk+-3.0`
GTK_TARGET = my_gui

all: main gtk_files

main:
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

gtk_files:
	$(CC) GTK/$(GTK_OBJ) $(GTK_FLAGS) -o $(GTK_TARGET)

clean:
	rm -f *.o

fclean: clean
	rm -f $(TARGET)

re: fclean all
