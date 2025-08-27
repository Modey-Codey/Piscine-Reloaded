NAME = libft.a

CC = cc

CFLAGS = -Wall -Werror -Wextra -I includes

DIR = srcs

SRCS = ${wildcard ${DIR}/*.c}

OBJS = ${SRCS:.c=.o}

%.o:%.c
	${CC} ${CFLAGS} -c $< -o $@

all : ${NAME}

${NAME} : ${OBJS}
	ar rcs ${NAME} ${OBJS}

clean: 
	rm -rf ${OBJS}
	
fclean: clean
	rm -rf ${NAME}

re: fclean all

.PHONY: all clean fclean re
