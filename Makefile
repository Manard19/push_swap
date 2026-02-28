# -----------------------------
# Push_Swap Makefile
# -----------------------------

NAME        = push_swap
CC          = cc
CFLAGS      = -Wall -Wextra -Werror
RM          = rm -f

# Source files
SRCS = main.c assign_index.c ft_push.c ft_swap.c ft_rotate.c ft_rrotate.c \
       ft_simple_algo.c ft_midum_algo.c ft_complex_algo.c ft_adaptive_algo.c \
       ft_small_algo.c disorder_calc.c helper.c utils.c parse_arguments.c

OBJS        = $(SRCS:.c=.o)

# Libft
LIBFT_DIR   = libft
LIBFT       = $(LIBFT_DIR)/libft.a

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

clean:
	$(RM) $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	$(RM) $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re