# libft - November 2025

My custom C function library for 42.

## Authors

- [@0xS4cha](https://www.github.com/0xS4cha)

## Functions

### Character Functions

- [`ft_isalnum`](https://github.com/0xS4cha/libft/blob/main/ft_isalnum.c) - Checks if a character is alphanumeric  
- [`ft_isalpha`](https://github.com/0xS4cha/libft/blob/main/ft_isalpha.c) - Checks if a character is alphabetic  
- [`ft_isascii`](https://github.com/0xS4cha/libft/blob/main/ft_isascii.c) - Checks if a character is ASCII  
- [`ft_isdigit`](https://github.com/0xS4cha/libft/blob/main/ft_isdigit.c) - Checks if a character is a digit  
- [`ft_isprint`](https://github.com/0xS4cha/libft/blob/main/ft_isprint.c) - Checks if a character is printable  
- [`ft_tolower`](https://github.com/0xS4cha/libft/blob/main/ft_tolower.c) - Converts a character to lowercase  
- [`ft_toupper`](https://github.com/0xS4cha/libft/blob/main/ft_toupper.c) - Converts a character to uppercase  

### Memory Functions

- [`ft_bzero`](https://github.com/0xS4cha/libft/blob/main/ft_bzero.c) - Sets a memory area to zero  
- [`ft_calloc`](https://github.com/0xS4cha/libft/blob/main/ft_calloc.c) - Allocates and initializes a memory area  
- [`ft_memchr`](https://github.com/0xS4cha/libft/blob/main/ft_memchr.c) - Searches for a character in a memory area  
- [`ft_memcmp`](https://github.com/0xS4cha/libft/blob/main/ft_memcmp.c) - Compares two memory areas  
- [`ft_memcpy`](https://github.com/0xS4cha/libft/blob/main/ft_memcpy.c) - Copies a memory area  
- [`ft_memmove`](https://github.com/0xS4cha/libft/blob/main/ft_memmove.c) - Moves a memory area (handles overlapping)  
- [`ft_memset`](https://github.com/0xS4cha/libft/blob/main/ft_memset.c) - Fills a memory area with a character  

### String Functions

- [`ft_strchr`](https://github.com/0xS4cha/libft/blob/main/ft_strchr.c) - Finds the first occurrence of a character  
- [`ft_strdup`](https://github.com/0xS4cha/libft/blob/main/ft_strdup.c) - Duplicates a string  
- [`ft_striteri`](https://github.com/0xS4cha/libft/blob/main/ft_striteri.c) - Applies a function to each character with its index  
- [`ft_strjoin`](https://github.com/0xS4cha/libft/blob/main/ft_strjoin.c) - Concatenates two strings  
- [`ft_strlcat`](https://github.com/0xS4cha/libft/blob/main/ft_strlcat.c) - Safely concatenates two strings  
- [`ft_strlcpy`](https://github.com/0xS4cha/libft/blob/main/ft_strlcpy.c) - Safely copies a string  
- [`ft_strlen`](https://github.com/0xS4cha/libft/blob/main/ft_strlen.c) - Calculates the length of a string  
- [`ft_strmapi`](https://github.com/0xS4cha/libft/blob/main/ft_strmapi.c) - Applies a function to each character and creates a new string  
- [`ft_strncmp`](https://github.com/0xS4cha/libft/blob/main/ft_strncmp.c) - Compares two strings up to n characters  
- [`ft_strnstr`](https://github.com/0xS4cha/libft/blob/main/ft_strnstr.c) - Searches for a substring within a string  
- [`ft_strrchr`](https://github.com/0xS4cha/libft/blob/main/ft_strrchr.c) - Finds the last occurrence of a character  
- [`ft_strtrim`](https://github.com/0xS4cha/libft/blob/main/ft_strtrim.c) - Removes specified characters from the start and end  
- [`ft_substr`](https://github.com/0xS4cha/libft/blob/main/ft_substr.c) - Extracts a substring  
- [`ft_split`](https://github.com/0xS4cha/libft/blob/main/ft_split.c) - Splits a string into an array using a delimiter  

### Output Functions

- [`ft_putchar_fd`](https://github.com/0xS4cha/libft/blob/main/ft_putchar_fd.c) - Writes a character to a file descriptor  
- [`ft_putendl_fd`](https://github.com/0xS4cha/libft/blob/main/ft_putendl_fd.c) - Writes a string followed by a newline  
- [`ft_putnbr_fd`](https://github.com/0xS4cha/libft/blob/main/ft_putnbr_fd.c) - Writes a number to a file descriptor  
- [`ft_putstr_fd`](https://github.com/0xS4cha/libft/blob/main/ft_putstr_fd.c) - Writes a string to a file descriptor  

### Conversion Functions

- [`ft_atoi`](https://github.com/0xS4cha/libft/blob/main/ft_atoi.c) - Converts a string to an integer  
- [`ft_itoa`](https://github.com/0xS4cha/libft/blob/main/ft_itoa.c) - Converts an integer to a string  

### Linked List Functions (Bonus)

- [`ft_lstadd_back`](https://github.com/0xS4cha/libft/blob/main/ft_lstadd_back_bonus.c) - Adds an element at the end of the list  
- [`ft_lstadd_front`](https://github.com/0xS4cha/libft/blob/main/ft_lstadd_front_bonus.c) - Adds an element at the beginning of the list  
- [`ft_lstclear`](https://github.com/0xS4cha/libft/blob/main/ft_lstclear_bonus.c) - Deletes and frees all elements of a list  
- [`ft_lstdelone`](https://github.com/0xS4cha/libft/blob/main/ft_lstdelone_bonus.c) - Deletes and frees a single list element  
- [`ft_lstiter`](https://github.com/0xS4cha/libft/blob/main/ft_lstiter_bonus.c) - Iterates through a list and applies a function  
- [`ft_lstlast`](https://github.com/0xS4cha/libft/blob/main/ft_lstlast_bonus.c) - Returns the last element of the list  
- [`ft_lstmap`](https://github.com/0xS4cha/libft/blob/main/ft_lstmap_bonus.c) - Creates a new list by applying a function  
- [`ft_lstnew`](https://github.com/0xS4cha/libft/blob/main/ft_lstnew_bonus.c) - Creates a new list element  
- [`ft_lstsize`](https://github.com/0xS4cha/libft/blob/main/ft_lstsize_bonus.c) - Counts the number of elements in a list  

## Running Tests

To run tests, run the following command

```bash
  make fclean bonus
```

## Disclaimer

⚠️ IMPORTANT — Educational use only:
- Do not copy this code for assessed work in 42 or other courses.
- Use this repository for study and reference only.

## Feedback

If you have any feedback, please reach out to us at my discord ! <3
