NAME = do-op
CC = cc
FLAGS = -Wall -Wextra -Werror
SRC = main.c ft_atoi.c ops.c ft_putnbr.c
OBJ = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $@

%.o : %.c
	$(CC) $(FLAGS) -c $< -o $@

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all re clean fclean
