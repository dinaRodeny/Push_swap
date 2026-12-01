*This project has been created as part of the 42 curriculum by erde-leo*

## Description

`libft`is my first project at 42 campus Málaga. Its main goal is to recode a set of standard C library functions, along with additional string manipulation, memory management, and data structure (linked lists) functions.

The final result is to have my own static library (`libft.a`), which will be used as a foundation for future common-core projects.

## Instructions (compilation and usage)

### Requirements

* GCC compiler
* Make utility

### Makefile commands

* **`make`** : Compiles the mandatory part and generates the static library (`libft.a`).
*  **`make clean`**: Removes the object files (`.o`).
*  **`make fclean`**: Removes the object files and the compiled library (`libft.a`).

### How to use it in your projects

Include the header file in your C programs:

```c
#include "libft.h"
```

## Library prototypes

```c
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
```
## Detailed description of the Library

The Library is divided into 3 main categories of functions:

### 1. Libc Functions (Standard C Library Recoding)

* **Character Checks & Conversions:**
  * `ft_isalpha`: Checks for an alphabetic character.
  * `ft_isdigit`: Checks for a digit (0–9).
  * `ft_isalnum`: Checks for an alphanumeric character.
  * `ft_isascii`: Checks if a character belongs to the ASCII set.
  * `ft_isprint`: Checks for any printable character.
  * `ft_toupper`: Converts a lowercase letter to uppercase.
  * `ft_tolower`: Converts an uppercase letter to lowercase.

* **String Operations:**
  * `ft_strlen`: Calculates the length of a string.
  * `ft_strchr`: Locates the first occurrence of a character in a string.
  * `ft_strrchr`: Locates the last occurrence of a character in a string.
  * `ft_strncmp`: Compares two strings up to a specific number of characters.
  * `ft_strlcpy`: Safely copies a string with a size restriction.
  * `ft_strlcat`: Safely concatenates a string with a size restriction.
  * `ft_strnstr`: Locates a substring within a string up to a given length.
  * `ft_strdup`: Creates a duplicate of a string using dynamic memory allocation.

* **Memory Operations:**
  * `ft_memset`: Fills a block of memory with a specific byte value.
  * `ft_bzero`: Sets a block of memory to zero bytes.
  * `ft_memcpy`: Copies memory areas (non-overlapping).
  * `ft_memmove`: Copies memory areas safely (handles overlapping).
  * `ft_memchr`: Scans memory for a specific byte.
  * `ft_memcmp`: Compares two memory blocks.
  * `ft_calloc`: Allocates memory and initializes all bytes to zero.

* **Conversions:**
  * `ft_atoi`: Converts the initial portion of a string to an integer.

### 2. Additional Functions (42 Specific Utilities)
* `ft_substr`: Extracts a substring from a string.
* `ft_strjoin`: Concatenates two strings into a new dynamically allocated string.
* `ft_strtrim`: Trims specified characters from the beginning and end of a string.
* `ft_split`: Splits a string using a delimiter character into an array of strings.
* `ft_itoa`: Converts an integer into a string.
* `ft_strmapi`: Applies a function to each character of a string (passing its index).
* `ft_striteri`: Applies a function to each character of a string in place.
* `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`: Output functions to a given file descriptor.

### 3. Linked Lists
* `ft_lstnew`: Creates a new list node.
* `ft_lstadd_front`: Adds a node at the beginning of a list.
* `ft_lstsize`: Counts the number of nodes in a list.
* `ft_lstlast`: Returns the last node of a list.
* `ft_lstadd_back`: Adds a node at the end of a list.
* `ft_lstdelone`: Frees a node's content using a custom function.
* `ft_lstclear`: Deletes and frees all nodes in a list.
* `ft_lstiter`: Iterates through a list and applies a function to each node's content.
* `ft_lstmap`: Iterates through a list, applies a function to create a new list, and frees memory on failure.

## Function prototypes

```c
/*Character Checks and Convertions:*/
int     ft_isalpha(int c);
int     ft_isdigit(int c);
int     ft_isalnum(int c);
int     ft_isascii(int c);
int     ft_isprint(int c);
int     ft_toupper(int c);
int     ft_tolower(int c);

/*String Operations:*/
int     ft_strncmp(const char *s1, const char *s2, size_t n);
int     ft_atoi(const char *nptr);
size_t  ft_strlen(const char *s);
size_t  ft_strlcpy(char *dst, const char *src, size_t size);
size_t  ft_strlcat(char *dst, const char *src, size_t size);
char    *ft_strdup(const char *s1);
char    *ft_strchr(const char *s, int c);
char    *ft_strrchr(const char *s, int c);
char    *ft_strnstr(const char *big, const char *little, size_t len);

/*Memory Operations:*/
void    *ft_memset(void *s, int c, size_t n);
void    ft_bzero(void *s, size_t n);
void    *ft_memcpy(void *dest, const void *src, size_t n);
void    *ft_memmove(void *dest, const void *src, size_t n);
void    *ft_memchr(const void *s, int c, size_t n);
int     ft_memcmp(const void *s1, const void *s2, size_t n);
void    *ft_calloc(size_t nmemb, size_t size);

/*Additional Functions:*/
char    *ft_substr(char const *s, unsigned int start, size_t len);
char    *ft_strjoin(char const *s1, char const *s2);
char    *ft_strtrim(char const *s1, char const *set);
char    **ft_split(char const *s, char c);
char    *ft_itoa(int n);
char    *ft_strmapi(char const *s, char (*f)(unsigned int, char));
void    *ft_striteri(char *s, void (*f)(unsigned int, char*));

/*File Descriptor Functions:*/
void    ft_putchar_fd(char c, int fd);
void    ft_putstr_fd(char *s, int fd);
void    ft_putendl_fd(char *s, int fd);
void    ft_putnbr_fd(int n, int fd);

/*Linked Lists:*/
typedef struct s_list
{
    void            *content;
    struct s_list   *next;
}                   t_list;

t_list          *ft_lstnew(void *content);
void            ft_lstadd_front(t_list **lst, t_list *new);
unsigned int    ft_lstsize(t_list *lst);
t_list          *ft_lstlast(t_list *lst);
void            ft_lstadd_back(t_list **lst, t_list *new);
void            ft_lstdelone(t_list *lst, void (*del)(void *));
void            ft_lstclear(t_list **lst, void (*del)(void *));
void            ft_lstiter(t_list *lst, void (*f)(void *));
t_list          *ft_lstmap(t_list *lst, void *(*f)(void *), 
                    void (*del)(void *));
```
## Resources & AI Usage

### References and Documentation

* **Peer to Peer:** with other students in 42 Málaga and following the way we learn in the campus (asking for doubts and making evaluations to others).
* **Man pages:** Official Unix manual pages for standard C library functions (`man`).
*  **[Cppreference](https://en.cppreference.com/w/c):** Reference for standard C library functions and types.
* **GNU C Library Manual:** In-depth documentation on memory allocation and string manipulation.
 ### Artificial Intelligence Usage

AI was used as a complementary learning tool during the development of this project for:

* **Logic comprehension:** Understanding the step-by-step mechanism and edge cases for advanced linked list functions (such as `ft_lstmap`).
* **Debugging and best practices:** Reviewing memory management strategies to prevent leaks and syntax rules regarding function pointers in C.
* *Note: All code and implementations have been individually written, verified, and tested by the author.*
