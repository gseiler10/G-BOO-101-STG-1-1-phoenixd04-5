##
## EPITECH PROJECT, 2025
## makefile
## File description:
## makefile
##

SRC = is_prime_number.c \
      my_putchar.c \
      my_strcpy.c \
      my_strncmp.c \
      my_strstr.c \
      reverse_string.c \
      show_number.c \
      show_string.c \
      concat_strings.c  \
      to_number.c \
      duplicate_string.c      \
      to_number.c

OBJ = is_prime_number.o \
      my_putchar.o \
      my_strcpy.o \
      my_strncmp.o \
      my_strstr.o \
      reverse_string.o \
      show_number.o \
      show_string.o \
      concat_strings.o  \
      to_number.o \
      duplicate_string.o      \
      to_number.o

NAME = libphoenix.a

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
