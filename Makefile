CFILES = ft_memcpy.c ft_atoi.c ft_putnbr_fd.c ft_putendl_fd.c ft_striteri.c ft_putstr_fd.c ft_putchar_fd.c ft_itoa.c ft_strmapi.c ft_bzero.c ft_strlcpy.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c ft_memcmp.c ft_memchr.c ft_memmove.c ft_memset.c ft_split.c ft_strchr.c ft_strdup.c ft_strlcat.c ft_strlen.c ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c

CFILESO = $(CFILES:.c=.o)

BFILES = ft_lstnew.c

BFILESO = $(BFILES:.c=.o)

CC = cc

CFLAGS = -Werror -Wextra -Wall -Iincludes

NAME = libft.a

all: $(NAME)

$(NAME):
	ar rcs $(NAME) $(CFILESO)

%.o: %.c
	$(CC) -c $< -o $@ $(CFLAGS)

clean :
	rm -f $(CFILESO) 

fclean : clean
	rm -f $(NAME)

re: fclean $(NAME)

bonus : $(CFILESO) $(BFILESO)
	ar rcs $(NAME) $(CFILESO) $(BFILESO)

.PHONY : all clean fclean re bonus