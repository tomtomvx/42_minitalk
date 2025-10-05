NAME		=	minitalk
NAME_SER	=	server
NAME_CLI	=	client


CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror


SER_SRCS	=	server.c
SER_OBJS	=	$(SER_SRCS:.c=.o)

CLI_SRCS	=	client.c
CLI_OBJS	=	$(CLI_SRCS:.c=.o)

LIBFT		=	ft
LIBFT_DIR	= 	libft
LIBFT_LIB	=	$(LIBFT_DIR)/libft.a



RM			=	rm -f
RM_DIR		=	rm -rf

MAKE		=	make
MAKEFLAGS	=	--no-print-directory

ALL			=	all
BONUS		=	bonus
CLEAN		=	clean
FCLEAN		=	fclean
RE			=	re


$(ALL): $(NAME_SER) $(NAME_CLI)

$(NAME): $(ALL)

$(BONUS): $(ALL)

$(NAME_SER): $(SER_OBJS) $(LIBFT_LIB)
	$(CC) -o $@ $< -L$(LIBFT_DIR) -l$(LIBFT)

$(NAME_CLI): $(CLI_OBJS) $(LIBFT_LIB)
	$(CC) -o $@ $< -L$(LIBFT_DIR) -l$(LIBFT)


%.o: %.c
	$(CC) $(CFLAGS) -c $<


$(LIBFT_LIB):
	$(MAKE) -C $(LIBFT_DIR)


$(CLEAN):
	$(RM) $(SER_OBJS) $(CLI_OBJS)
	$(MAKE) $(CLEAN) -C $(LIBFT_DIR)

$(FCLEAN): $(CLEAN)
	$(RM) $(NAME_SER) $(NAME_CLI) $(LIBFT_LIB)


$(RE): $(FCLEAN) $(ALL)


.PHONY: $(ALL) $(BONUS) $(CLEAN) $(FCLEAN) $(RE)
