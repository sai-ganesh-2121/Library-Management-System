# Library Management System

A menu-driven Library Management System written in C. The project uses singly linked lists for book and issue records, and text files for saving records.

## Features

- Add, update, remove, search, and display book records
- Issue books and track issue/due dates
- Return issued books and calculate overdue fines
- Save and restore book and issue records

## Build

Run these commands in this directory:

```bash
make
./library_management_system
```

To remove generated object files and the executable:

```bash
make clean
```

## Source-file organization

Each implementation is kept in its own `.c` file. Shared structures, headers, and function declarations are in `header.h`.

- `main.c` — program entry point
- `meanu_project.c` — main menu
- `add_end.c` — add book records
- `updata_book.c` — update book records
- `remove_book.c` — remove book records
- `find.c` — find books for update/remove
- `search_book.c` — search book records
- `display_one_find_node.c` — display one book
- `print_out_add_end.c` — display all books
- `issue.c` — issue a book
- `return_book.c` — return a book and calculate fine
- `print_out_issue.c` — display issued-book records
- `file_first.c` / `save_data.c` — load/save book records
- `file_first_ls.c` / `file_save_ls.c` — load/save issue records
- `display_switch.c` — menu and status displays

## Data files

The program creates `main.data` and `issue.data` in the working directory when needed. These runtime data files are intentionally not included in the source repository.

## Requirements

- GCC
- GNU Make
- Linux or another POSIX-like environment
