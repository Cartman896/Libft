*This project has been created as part of the 42 curriculum by dboiko.*

# Libft

## Description

**Libft** is the first project of the 42 common core. The goal is to build a personal library in C that re-implements a significant part of the standard C library, along with a set of additional utility functions that will be reused across almost every future project (Get Next Line, Printf, push_swap, minishell, etc.).

All functions are written from scratch, following the school's strict coding standard (the Norm), without relying on the original libc implementations. In the current version of the project, all parts — including string, memory, and linked list functions — are mandatory; there is no separate bonus part.

The purpose of this project is to:
- understand how core C standard library functions work internally (memory manipulation, string handling, type conversion);
- get comfortable with memory management (`malloc`/`free`) and avoiding leaks;
- build a small, reliable toolbox to be used as a static library in later projects;
- practice writing clean, normed, well-organized C code.

## Library Description

The library is compiled into a static archive `libft.a` and exposes its functions through the header `libft.h`. It is organized into three logical groups:

**1. Libc replicas** — reimplementations of standard functions such as `ft_strlen`, `ft_memset`, `ft_memcpy`, `ft_memmove`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_memchr`, `ft_memcmp`, `ft_strnstr`, `ft_atoi`, `ft_calloc`, `ft_strdup`, character-check helpers (`ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`), and case-conversion helpers (`ft_toupper`, `ft_tolower`).

**2. Additional string/utility functions** — functions not found in the standard library but extremely useful in practice: `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`, and file-descriptor output helpers `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`.

**3. Linked list functions** — a minimal singly-linked list implementation (`t_list`) with `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, and `ft_lstmap`. These functions are part of the mandatory scope of the project.

Every function respects the prototypes defined by the subject, handles edge cases (`NULL` pointers, empty strings, zero-length allocations) safely, and avoids undefined behavior. Memory allocated by the library is always the caller's responsibility to free.

## Instructions

### Compilation

Clone the repository and build the library with `make`:

```bash
git clone https://github.com/dboiko/libft.git
cd libft
make
```

This produces `libft.a` at the root of the project.

Makefile rules:

| Rule | Action |
|---|---|
| `make` / `make all` | compiles the library into `libft.a` |
| `make clean` | removes object files |
| `make fclean` | removes object files and `libft.a` |
| `make re` | `fclean` followed by `all` |

### Using the library

Include the header and link against the compiled archive:

```c
#include "libft.h"

int main(void)
{
    char *s;

    s = ft_strdup("Hello, 42!");
    ft_putendl_fd(s, 1);
    free(s);
    return (0);
}
```

Compile your program with:

```bash
cc main.c -L. -lft -I. -o program
```

### Checking the Norm

The project must comply with the [42 Norm](https://github.com/42School/norminette):

```bash
norminette *.c *.h
```

## Resources

Classic references used while working on this project:

- [The Open Group – C Standard Library reference](https://pubs.opengroup.org/onlinepubs/9699919799/idx/head.html)
- [cppreference – C Library](https://en.cppreference.com/w/c)
- [Beej's Guide to C Programming](https://beej.us/guide/bgc/)
- [42 Norminette documentation](https://github.com/42School/norminette)
- Community test suites used to validate behavior against edge cases, e.g. [libft-unit-test](https://github.com/alelievr/libft-unit-test)

**Use of AI:** an AI assistant (Claude) was used only to help draft and structure this README file (organizing sections, wording the descriptions) and to review the clarity of comments/documentation. No AI-generated code was used for the implementation of the library functions themselves; all C code was written and debugged manually to comply with the Norm and to ensure a solid understanding of the underlying logic.

## Author

**dboiko** — [42 intra profile](https://profile.intra.42.fr/users/dboiko)
