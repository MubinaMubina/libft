# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mmubina <mmubina@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/08/29 02:53:27 by mmubina           #+#    #+#              #
#    Updated: 2025/09/08 05:08:53 by mmubina          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

CC = cc

CFLAGS = -Wall -Wextra -Werror

SRC = 	ft_atoi.c ft_isalpha.c ft_memchr.c ft_memset.c ft_strlcpy.c \
		ft_strrchr.c ft_bzero.c ft_isascii.c ft_memcmp.c ft_strchr.c \
		ft_strlen.c ft_tolower.c ft_calloc.c ft_isdigit.c ft_memcpy.c \
		ft_strdup.c ft_strncmp.c ft_toupper.c ft_isalnum.c ft_isprint.c \
		ft_memmove.c ft_strlcat.c ft_strnstr.c ft_substr.c ft_strjoin.c \
		ft_strtrim.c ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c \
		ft_putnbr_fd.c

OBJDIR = build

OBJ = $(addprefix $(OBJDIR)/,$(SRC:.c=.o))

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

# making .o files in OBJDIR (build, which is a directory)
$(OBJDIR)/%.o: %.c | $(OBJDIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJDIR):
	mkdir -p $(OBJDIR)

clean:
	rm -rf $(OBJDIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
