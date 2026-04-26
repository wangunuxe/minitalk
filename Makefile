NAME = server
BONUS = server_bonus

CC = gcc
CFLAGS = -Wall -Wextra -Werror

SRCS = client.c server.c
SRCS_BONUS = client_bonus.c server_bonus.c

OBJS = $(SRCS:.c=.o)
OBJS_BONUS = $(SRCS_BONUS:.c=.o)

LIBFT_DIR = Libft
LIBFT = $(LIBFT_DIR)/libft.a

all:  $(LIBFT) $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o server server.o $(LIBFT)
	$(CC) $(CFLAGS) -o client client.o $(LIBFT)
	
bonus:  $(LIBFT) $(OBJS_BONUS)
	$(CC) $(CFLAGS) -o server_bonus server_bonus.o $(LIBFT)
	$(CC) $(CFLAGS) -o client_bonus client_bonus.o $(LIBFT)

%.o : %.c
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS) $(OBJS_BONUS)
	make clean -C $(LIBFT_DIR)
fclean: clean
	rm -f server client server_bonus client_bonus
	make fclean -C $(LIBFT_DIR)
re: fclean all

.PHONY: all clean fclean re bonus
