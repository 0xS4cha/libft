CFILES = ft_memcpy.c ft_atoi.c ft_bzero.c ft_strlcpy.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c ft_memcmp.c ft_memchr.c ft_memmove.c ft_memset.c ft_split.c ft_strchr.c ft_strdup.c ft_strlcat.c ft_strlen.c ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c

OFILES = $(CFILES:.c=.o)

CC = cc

CFLAGS = -Werror -Wextra -Wall -Iincludes

NAME = libft.a

all: $(NAME)

$(NAME): $(OFILES)
	ar rcs $(NAME) $(OFILES)

%.o: %.c
	$(CC) -c $< -o $@ $(CFLAGS)

clean :
	rm -f $(OFILES)

fclean : clean
	rm -f $(NAME)

re: fclean $(NAME)

.PHONY : all clean fclean re