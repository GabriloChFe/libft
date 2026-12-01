# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jechavez <jechavez@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/29 16:24:02 by jechavez          #+#    #+#              #
#    Updated: 2026/11/29 20:25:23 by jechavez         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# GUÍA DE ESTUDIO - Makefile

# NAME indica el nombre del archivo final que queremos crear:
# una biblioteca estática que contiene archivos objeto (.o).

# OBJS = Objects (archivos objeto) / SRCS = Sources (archivos fuente).

# SRCS enumera todos los archivos fuente (.c) que queremos compilar.
# OBJS transforma la extensión .c en .o mediante en todos los archivos de SRCS.

# La regla %.o: %.c libft.h indica que cada archivo .o depende
# de su correspondiente archivo .c y del header libft.h.
# Si alguno de ellos cambia, Make recompila el objeto correspondiente.
# Make actualiza solo los archivos que se han cambiado.

# AR reúne todos los archivos objeto (.o) en una biblioteca estática (.a).
# Esta biblioteca puede utilizarse posteriormente al compilar otros
# programas que necesiten las funciones de Libft.

# OBSERVACIÓN:
# Este Makefile es una copia fiel de la versión de la rama privada,
# pero eso no garantiza que la regla bonus cumpla los requisitos
# del subject. Es necesario revisarla antes de entregar el proyecto.


NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs

SRCS = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c \
       ft_isprint.c ft_strlen.c ft_memset.c ft_bzero.c \
       ft_memcpy.c ft_memmove.c ft_toupper.c ft_tolower.c \
	   ft_strchr.c ft_strrchr.c ft_strncmp.c ft_memchr.c \
	   ft_strlcpy.c ft_memcmp.c ft_strnstr.c ft_strlcat.c \
	   ft_atoi.c ft_calloc.c ft_strdup.c ft_substr.c \
	   ft_strjoin.c ft_strtrim.c ft_split.c ft_itoa.c \
	   ft_strmapi.c ft_striteri.c ft_putchar_fd.c \
	   ft_putstr_fd.c ft_putendl_fd.c ft_putnbr_fd.c \
	   ft_lstnew.c ft_lstadd_front.c ft_lstsize.c \
	   ft_lstlast.c ft_lstadd_back.c ft_lstdelone.c \
	   ft_lstclear.c ft_lstiter.c ft_lstmap.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re