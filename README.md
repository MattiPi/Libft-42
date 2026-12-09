*This project has been created as part of the 42 curriculum by mpirozzi.*

# Libft

## Description

Libft is a C library that reimplements standard C utility functions and adds
string, output, and linked-list helpers. The goal is to understand how these
fundamental functions work and to provide reusable utilities for later 42
projects.

The library is built as `libft.a` and exposes its functions and the `t_list`
linked-list type through [`libft.h`](./libft.h).

### Library contents

- **Character checks:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`,
  `ft_isascii`, and `ft_isprint`.
- **Memory and strings:** `ft_strlen`, `ft_memset`, `ft_bzero`, `ft_memcpy`,
  `ft_memmove`, `ft_strlcpy`, `ft_strlcat`, `ft_toupper`, `ft_tolower`,
  `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_memchr`, `ft_memcmp`,
  `ft_strnstr`, `ft_atoi`, `ft_calloc`, and `ft_strdup`.
- **Additional string functions:** `ft_substr`, `ft_strjoin`, `ft_strtrim`,
  `ft_split`, `ft_itoa`, `ft_strmapi`, and `ft_striteri`.
- **File-descriptor output:** `ft_putchar_fd`, `ft_putstr_fd`,
  `ft_putendl_fd`, and `ft_putnbr_fd`.
- **Linked lists:** `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`,
  `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`,
  `ft_lstiter`, and `ft_lstmap`.

Functions that allocate memory return dynamically allocated results where
specified (callers are responsible for freeing those results). Linked-list
deletion and clearing functions use the supplied callback to release node
contents.

## Instructions

Build the static library from the repository root:

```sh
make
```

This creates `libft.a` using `cc` with `-Wall -Wextra -Werror`. To use it in a
program, include `libft.h` and link against the archive:

```sh
cc -Wall -Wextra -Werror your_program.c -L. -lft -o your_program
```

Available `Makefile` targets:

- `make` or `make all`: build `libft.a`.
- `make clean`: remove object files.
- `make fclean`: remove object files and `libft.a`.
- `make re`: rebuild the library from scratch.

## Resources

- [man 3](https://man7.org/linux/man-pages/dir_section_3.html) - manual pages for the corresponding functions (for example, `man 3 strlen`, `man 3 memcpy`)
- [man 1 ar](https://man7.org/linux/man-pages/man1/ar.1.html) - manual page for archive creations
- [42 libft subject](#) - project requirements

### AI usage

AI used only to clarify `Makefile` syntax.
