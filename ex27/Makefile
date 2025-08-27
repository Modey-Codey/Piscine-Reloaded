NAME = ft_display_file

CC = cc

CFLAGS = -Wall -Werror -Wextra -I includes

DIR = srcs

SRCS = ${wildcard ${DIR}/*.c}

OBJS = ${SRCS:.c=.o}

%.o:%.c
	${CC} ${CFLAGS} -c $< -o $@

all : ${NAME}

${NAME} : ${OBJS}
	${CC} ${CFLAGS} -o ${NAME} ${OBJS}

clean: 
	rm -rf ${OBJS}
	
fclean: clean
	rm -rf ${NAME}

re: fclean all

.PHONY: all clean fclean re
