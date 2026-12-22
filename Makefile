NAME = so_long
SRC = graphic_part.c number_to_str.c move_player.c render_wind.c \
      read_map_file.c read_string_to_array.c check_valid.c merge_chek.c \
      display_mssg.c player_array_position.c mlx_failed.c
OBJS = $(SRC:.c=.o)
MLX_DIR ?= /usr/local
CPPFLAGS = -I$(MLX_DIR)/include -I$(MLX_DIR)
CFLAGS = -std=c17 -Wall -Wextra -Werror
LDFLAGS = -L$(MLX_DIR)/lib -L$(MLX_DIR)
LDLIBS = -lmlx -framework OpenGL -framework AppKit

all: $(NAME)

bonus: so_long_bonus

$(NAME) so_long_bonus: $(OBJS)
	$(CC) $(LDFLAGS) -o $@ $^ $(LDLIBS)

%.o: %.c mapchek.h
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME) so_long_bonus

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re
