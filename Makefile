NAME         = so_long
BONUS_NAME   = so_long_bonus
CC           = cc
CFLAGS       = -Wall -Wextra -Werror
MLX_FLAGS    = -lmlx -framework OpenGL -framework AppKit
BUILD_DIR    = build

SRCS = mandatory/ft_get_next_line_utilis.c mandatory/ft_get_next_line.c \
       mandatory/ft_split.c mandatory/ft_strjoin.c mandatory/ft_strncmp.c \
       mandatory/get_collectibles.c mandatory/handle_error.c mandatory/input.c \
       mandatory/move.c mandatory/name_file.c mandatory/parsing_map.c \
       mandatory/position_player.c mandatory/render_images.c \
       mandatory/parsing2.c mandatory/size_character.c mandatory/flood_fill.c \
       mandatory/so_long.c mandatory/window.c mandatory/ft_strcmp.c \
		mandatory/ft_printf.c mandatory/ft_put_hexa.c \
	   mandatory/ft_putchar.c mandatory/ft_putnbr.c mandatory/ft_putnbr_u.c \
		mandatory/ft_putstr.c \
	   mandatory/ft_putaddr.c

BONUS_SRCS = bonus/ft_get_next_line_utilis_bonus.c bonus/ft_get_next_line_bonus.c \
       bonus/ft_split_bonus.c Bonus/ft_itoa_bonus.c bonus/ft_strjoin_bonus.c \
       bonus/ft_strncmp_bonus.c bonus/get_collectibles_bonus.c Bonus/move_enemy_bonus.c \
       bonus/handle_error_bonus.c bonus/input_bonus.c bonus/move_bonus.c \
       bonus/name_file_bonus.c bonus/parsing_map_bonus.c bonus/position_player_bonus.c \
       bonus/render_images_bonus.c bonus/parsing2_bonus.c bonus/size_character_bonus.c \
       bonus/flood_fill_bonus.c bonus/so_long_bonus.c \
       bonus/window_bonus.c bonus/ft_strcmp_bonus.c Bonus/ft_printf_bonus.c Bonus/ft_put_hexa_bonus.c \
	   Bonus/ft_putchar_bonus.c Bonus/ft_putnbr_bonus.c Bonus/ft_putnbr_u_bonus.c Bonus/ft_putstr_bonus.c \
	   Bonus/ft_putaddr_bonus.c

OBJS        = $(SRCS:.c=.o)
BONUS_OBJS  = $(BONUS_SRCS:.c=.o)

all: $(NAME)


$(BUILD_DIR)/%.o: %.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(NAME): $(OBJS)
	$(CC) $(MLX_FLAGS) $^ -o $@
	@echo "\033[1;34m[✔] so_long compiled successfully!\033[0m"
	@echo "\033[4;35m                                                            \n\
	  ▄████████  ▄██████▄          ▄█          ▄██████▄  ███▄▄▄▄      ▄██████▄      \n\
	 ███    ███ ███    ███        ███         ███    ███ ███▀▀▀██▄   ███    ███     \n\
	 ███    █▀  ███    ███        ███         ███    ███ ███   ███   ███    █▀      \n\
	 ███        ███    ███        ███         ███    ███ ███   ███  ▄███            \n\
	███████████ ███    ███        ███         ███    ███ ███   ███ ▀▀███ ████▄      \n\
	        ███ ███    ███        ███         ███    ███ ███   ███   ███    ███     \n\
	  ▄█    ███ ███    ███        ███▌     ▄  ███    ███ ███   ███   ███    ███     \n\
	▄████████▀   ▀██████▀  █████  ███████▄▄██  ▀██████▀   ▀█   █▀    ████████▀      \n\
                                                                       	 		\033[0m"
	@echo "                                \033[44mBy: mel-badd"

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJS)
	$(CC) $(MLX_FLAGS) $^ -o $@
	@echo "\033[1;34m[✔] so_long_bonus compiled successfully!\033[0m"
	@echo "\[\033[4;35m                                                            \n\
	  ▄████████  ▄██████▄          ▄█          ▄██████▄  ███▄▄▄▄      ▄██████▄      \n\
	 ███    ███ ███    ███        ███         ███    ███ ███▀▀▀██▄   ███    ███     \n\
	 ███    █▀  ███    ███        ███         ███    ███ ███   ███   ███    █▀      \n\
	 ███        ███    ███        ███         ███    ███ ███   ███  ▄███            \n\
	███████████ ███    ███        ███         ███    ███ ███   ███ ▀▀███ ████▄      \n\
	        ███ ███    ███        ███         ███    ███ ███   ███   ███    ███     \n\
	  ▄█    ███ ███    ███        ███▌     ▄  ███    ███ ███   ███   ███    ███     \n\
	▄████████▀   ▀██████▀  █████  ███████▄▄██  ▀██████▀   ▀█   █▀    ████████▀      \n\
                                                                       	 		\033[0m"
	@echo "                                \033[44mBy: mel-badd"

%_bonus.o: %_bonus.c includes/so_long_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.c includes/so_long.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -rf $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all
