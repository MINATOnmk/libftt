# libft

My own C standard library, the first project of the 42 curriculum (1337). It re-implements common libc functions and adds helpers reused in later projects.

## Contents

| Group | Functions |
|---|---|
| Character checks | `ft_isalpha` `ft_isdigit` `ft_isalnum` `ft_isascii` `ft_isprint` `ft_toupper` `ft_tolower` |
| Strings | `ft_strlen` `ft_strchr` `ft_strrchr` `ft_strncmp` `ft_strnstr` `ft_strlcpy` `ft_strlcat` `ft_strdup` |
| Memory | `ft_memset` `ft_bzero` `ft_memcpy` `ft_memmove` `ft_memchr` `ft_memcmp` `ft_calloc` |
| Conversion | `ft_atoi` `ft_itoa` |
| String building | `ft_substr` `ft_strjoin` `ft_strtrim` `ft_split` `ft_strmapi` `ft_striteri` |
| File descriptor output | `ft_putchar_fd` `ft_putstr_fd` `ft_putendl_fd` `ft_putnbr_fd` |
| Linked lists (bonus) | `ft_lstnew` `ft_lstadd_front` `ft_lstadd_back` `ft_lstsize` `ft_lstlast` `ft_lstdelone` `ft_lstclear` `ft_lstiter` `ft_lstmap` |

## Build

```bash
make          # builds libft.a
make bonus    # adds the linked list functions
make fclean
```

## Usage

```c
#include "libft.h"
```

```bash
cc main.c libft.a -o app
```
