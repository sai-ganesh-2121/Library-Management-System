CC = gcc
CFLAGS = -Wall -Wextra -std=c11
TARGET = library_management_system

SOURCES = main.c file_first_ls.c issue.c return_book.c print_out_issue.c \
          file_save_ls.c file_first.c display_switch.c add_end.c \
          print_out_add_end.c meanu_project.c save_data.c updata_book.c \
          find.c display_one_find_node.c remove_book.c search_book.c

OBJECTS = $(SOURCES:.c=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) $(OBJECTS) -o $@

%.o: %.c header.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(TARGET) outfile a.out
