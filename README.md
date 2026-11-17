*This project has been created as part of the 42 curriculum by wgourmat.*

# Libft

## Description

Libft is the first project of the 42 common core. The goal is to recode some functions of the C standard library (libc) and some other useful functions, and put them all in a static library called `libft.a`.

I will use this library in my next 42 projects, so I don't have to rewrite the same functions every time.

The project has 3 parts:
- **Part 1**: functions from the libc, with the same behavior as the real ones (with `ft_` in front of the name)
- **Part 2**: other functions that are not in the libc, or that work differently
- **Part 3**: functions to use linked lists

## Instructions

Compile the library:

```sh
make
```

This creates `libft.a` at the root of the repository.

Other rules:

```sh
make clean    # removes the .o files
make fclean   # removes the .o files and libft.a
make re       # fclean, then make again
```

To use it in a program, include the header:

```c
#include "libft.h"
```

and compile with the library:

```sh
cc -Wall -Wextra -Werror main.c -L. -lft
```

## Library content

### Part 1 - Libc functions

- `ft_isalpha`: checks if the character is a letter
- `ft_isdigit`: checks if the character is a digit (0-9)
- `ft_isalnum`: checks if the character is a letter or a digit
- `ft_isascii`: checks if the character is in the ASCII table (0 to 127)
- `ft_isprint`: checks if the character is printable
- `ft_strlen`: returns the length of a string
- `ft_memset`: fills a memory zone with a byte
- `ft_bzero`: fills a memory zone with zeros
- `ft_memcpy`: copies a memory zone into another one
- `ft_memmove`: same as memcpy, but works even if the two zones overlap
- `ft_strlcpy`: copies a string with a size limit
- `ft_strlcat`: adds a string at the end of another one with a size limit
- `ft_toupper` / `ft_tolower`: changes a letter to uppercase / lowercase
- `ft_strchr`: finds the first time a character appears in a string
- `ft_strrchr`: finds the last time a character appears in a string
- `ft_strncmp`: compares two strings, on n characters max
- `ft_memchr`: finds a byte in a memory zone
- `ft_memcmp`: compares two memory zones
- `ft_strnstr`: finds a string inside another one, in len characters max
- `ft_atoi`: converts a string to an int
- `ft_calloc`: allocates memory and sets it to zero
- `ft_strdup`: makes a copy of a string with malloc

### Part 2 - Additional functions

- `ft_substr`: returns a part of a string
- `ft_strjoin`: joins two strings in a new one
- `ft_strtrim`: removes the characters of `set` at the start and at the end of a string
- `ft_split`: cuts a string with a delimiter and returns an array of strings (ending with NULL)
- `ft_itoa`: converts an int to a string
- `ft_strmapi`: applies a function to each character and returns a new string
- `ft_striteri`: applies a function to each character, directly in the string
- `ft_putchar_fd`: writes a character on a file descriptor
- `ft_putstr_fd`: writes a string on a file descriptor
- `ft_putendl_fd`: writes a string and a newline on a file descriptor
- `ft_putnbr_fd`: writes a number on a file descriptor

### Part 3 - Linked lists

The lists use this structure (in `libft.h`):

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- `ft_lstnew`: creates a new node
- `ft_lstadd_front`: adds a node at the start of the list
- `ft_lstsize`: counts the nodes of the list
- `ft_lstlast`: returns the last node
- `ft_lstadd_back`: adds a node at the end of the list
- `ft_lstdelone`: frees one node (and its content with `del`)
- `ft_lstclear`: frees all the list and sets the pointer to NULL
- `ft_lstiter`: applies a function to the content of each node
- `ft_lstmap`: creates a new list by applying a function to the content of each node

## Resources

- The man pages (`man strlen`, `man memmove`...): https://man7.org/linux/man-pages/
- Stack Overflow: https://stackoverflow.com
- GeeksforGeeks: https://www.geeksforgeeks.org
- Some forums about C
- The subject of the project

AI was used to write this README, and to check my code at the end: it showed me some bugs and norm errors, and I fixed them myself.
