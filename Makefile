FLAG = -Wall -Wextra -Werror

NAME = libft.a

SRC = ft_strlen.c \
	  ft_memmove.c \
	  ft_memcpy.c \
	  ft_strlcpy.c \
	  ft_strlcat.c \
	  ft_isalpha.c \
	  ft_isdigit.c \
	  ft_isalnum.c \
	  ft_isascii.c \
	  ft_isprint.c \
	  ft_memset.c \
	  ft_bzero.c \
	  ft_toupper.c \
	  ft_tolower.c \
	  ft_strchr.c \
	  ft_strrchr.c \
	  ft_strncmp.c \
	  ft_memchr.c \
	  ft_memcmp.c \
	  ft_strnstr.c \
	  ft_atoi.c \
	  ft_calloc.c \
	  ft_strdup.c \
	  ft_substr.c \
	  ft_strjoin.c \
	  ft_strtrim.c \
	  ft_strmapi.c \
	  ft_striteri.c \
	  ft_split.c \
	  ft_putchar_fd.c \
	  ft_putstr_fd.c \
	  ft_putendl_fd.c \
	  ft_putnbr_fd.c \
	  ft_itoa.c \

OBJ = $(SRC:.c=.o)

BONUS =  ft_lstnew_bonus.c \
		 ft_lstadd_front_bonus.c \
		 ft_lstsize_bonus.c \
		 ft_lstlast_bonus.c \
		 ft_lstadd_back_bonus.c \
		 ft_lstdelone_bonus.c \
		 ft_lstclear_bonus.c \
		 ft_lstiter_bonus.c \
		 ft_lstmap_bonus.c \

BONUS_OBJ = $(BONUS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar -rcs $(NAME) $(OBJ)
	@echo "$(NAME) created"

# the header is a dependency so touching it recompiles everything
%.o: %.c libft.h
	cc $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)
	@echo "OBJ deleted"

fclean: clean
	rm -f $(NAME) .bonus
	@echo "$(NAME) deleted"

re: fclean all

# .bonus is an empty file that says the bonus is already in the archive,
# so a second make bonus does not relink
bonus: .bonus

.bonus: $(NAME) $(BONUS_OBJ)
	ar -rcs $(NAME) $(BONUS_OBJ)
	@touch .bonus

.PHONY: all clean fclean re bonus
