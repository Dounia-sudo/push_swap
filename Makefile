NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror -I.
SRC = parsing/flags_to_zero.c \
			parsing/is_flag.c \
			parsing/active_flag.c \
			parsing/is_valid_number.c \
			parsing/is_dup_numbers.c \
			parsing/ft_atoi.c \
			parsing/parse_arguments.c \
			parsing/error_free_all.c \
			parsing/add_number.c \
			parsing/ft_split.c \
			operations/rotate.c\
			operations/reverse_rotate.c\
			operations/swap.c\
			operations/push.c \
			algorithm/calculate_disorder.c \
			algorithm/small_sort.c \
			algorithm/adaptive_sort.c \
			algorithm/complex_sort.c \
			algorithm/medium_sort.c \
			algorithm/simple_sort.c \
			bench/benchmark.c \
			bench/ft_printf.c \
			tiny_sort.c \
			stack_init.c \
			main.c

OBJS = $(SRC:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o : %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean : 
	rm -f $(OBJS)

fclean : clean
	rm -rf $(NAME)

re : fclean all

.PHONY : clean

