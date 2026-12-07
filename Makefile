NAME		= push_swap
CC			= cc
CFLAGS		= -Wall -Wextra -Werror
RM			= rm -f

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

PRINTF_DIR	= ft_printf
PRINTF		= $(PRINTF_DIR)/libftprintf.a

INCLUDES	= -I includes -I $(LIBFT_DIR) -I $(PRINTF_DIR)

SRCS		= main.c main_utils.c main_utils2.c stack_utils.c stack_utils2.c bench_utils.c algos/sort_simple.c algos/sort_medium.c algos/sort_complex.c algos/sort_adaptative.c algos/utils.c fct_utils/pa.c fct_utils/pb.c fct_utils/ra.c fct_utils/rb.c fct_utils/rr.c fct_utils/rra.c fct_utils/rrb.c fct_utils/rrr.c fct_utils/sa.c fct_utils/sb.c fct_utils/ss.c
OBJS		= $(SRCS:.c=.o)

all: $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

$(PRINTF):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(NAME): $(LIBFT) $(PRINTF) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(PRINTF) -o $(NAME)

clean:
	$(RM) $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re