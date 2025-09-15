CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC =  srcs/ft_putchar.c srcs/ft_swap.c srcs/ft_putstr.c srcs/ft_strlen.c srcs/ft_strcmp.c
INC = -Iincludes
OBJ = $(SRC:.c=.o)

.PHONY: all clean fclean re

all : libft.a

libft.a : $(OBJ)
	ar rcs libft.a $(OBJ)

%.o : %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f libft.a

re : fclean all
