CC = cc 
CFLAGS = -Wall -Wextra -Werror 
LIBFT = $(MAKE) -C /libft/Makefile
FT_PRINTF = $(MAKE) -C /ft_printf/Makefile
SRC = test.c

OBJ = $(SRC:.c=.o) $(LIBFT:.c=.o) $(FT_PRINTF:.c=.o)
NAME = push_swap

all : $(NAME)
	
$(NAME) : $(OBJ)
	ar -rcs $(NAME) $(OBJ) 
	
%.o : %.c	
	$(CC) $(CFLAGS) -c $^ -o $@

clean :
	rm -f $(OBJ)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : all clean fclean re 
