.PHONY : clean
NAME := libftprintf.a
CC := cc
CFLAGS := -Wall -Wextra -Werror
AR := ar
RM := rm -f
ARFLAGS := -rcs
HEADER := ft_printf.h
SRC := ft_printf.c ft_putchar.c ft_puthexa.c \
		ft_putnbr.c ft_putptr.c ft_putstr.c

OBJ := $(SRC:.c=.o)
all : $(NAME)
%.o : %.c $(HEADER)
	$(CC) -c $(CFLAGS) $< -o $@
$(NAME) : $(OBJ)
	$(AR) $(ARFLAGS) $@ $^
clean :
	$(RM) $(OBJ)
fclean : clean
	$(RM) $(NAME)
re : fclean all