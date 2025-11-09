C_SRC = ft_memcpy.c ft_atoi.c ft_putnbr_fd.c ft_putendl_fd.c ft_striteri.c ft_putstr_fd.c ft_putchar_fd.c ft_itoa.c ft_strmapi.c ft_bzero.c ft_strlcpy.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c ft_isprint.c ft_memcmp.c ft_memchr.c ft_memmove.c ft_memset.c ft_split.c ft_strchr.c ft_strdup.c ft_strlcat.c ft_strlen.c ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_substr.c ft_tolower.c ft_toupper.c

C_OBJS = $(C_SRC:.c=.o)

B_SRC = ft_lstnew.c ft_lstadd_front.c ft_lstsize.c ft_lstlast.c ft_lstadd_back.c ft_lstdelone.c ft_lstclear.c

B_OBJS = $(B_SRC:.c=.o)

CC = cc

CFLAGS = -Werror -Wextra -Wall -Iincludes

NAME = libft.a

all: $(NAME)

$(NAME): $(C_OBJS)
	ar rcs $(NAME) $(C_OBJS)

%.o: %.c
	$(CC) -c $< -o $@ $(CFLAGS)

clean :
	rm -f $(C_OBJS)  $(B_OBJS)

fclean : clean
	rm -f $(NAME)

re: fclean $(NAME)

bonus : $(C_OBJS) $(B_OBJS)
	ar rcs $(NAME) $(C_OBJS) $(B_OBJS)

.PHONY : all clean fclean re bonus