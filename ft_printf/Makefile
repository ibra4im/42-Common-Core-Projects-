NAME = libftprintf.a
CFLAGS = -Wall -Wextra -Werror
CC = cc
CFILES = ft_printf.c ft_printf_helper.c ft_printf_helper2.c
HEADER = ft_printf.h
OFILES = $(CFILES:.c=.o)

all : $(NAME)

%.o : %.c $(HEADER)
	$(CC) -c $(CFLAGS) $< -o $@

$(NAME) : $(OFILES)
	ar rcs $(NAME) $(OFILES)

clean :
	rm -f $(OFILES)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY: all clean fclean re
