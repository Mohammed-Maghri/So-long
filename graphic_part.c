/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   graphic_part.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmaghri <mmaghri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/27 17:52:49 by mmaghri           #+#    #+#             */
/*   Updated: 2024/01/06 19:47:52 by mmaghri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mapchek.h"

void	fill_struct(t_fac *string, char **str)
{
	string->xx = 60;
	string->yy = 60 ;
	string->index = 0;
	string->increment = 0;
	string->forinit = ft_mlx_init();
	string->y = maplenghtcheck(str);
	string->x = lencount(str[0]);
	string->forwindow = ft_mlx_new_window(string);
	string->wall = ft_mlx_xpm_file_to_image(string, \
	"sym/Any.xpm", string->xx, string->yy);
	string->coin = ft_mlx_xpm_file_to_image(string, \
	"sym/lol.xpm", string->xx, string->yy);
	string->coin_frame = string->coin;
	string->alternate = ft_mlx_xpm_file_to_image(string, "sym/col.xpm", 0, 0);
	string->open_door = ft_mlx_xpm_file_to_image(string, "sym/dorop.xpm", 0, 0);
	string->enemy = ft_mlx_xpm_file_to_image(string, \
	"sym/lay.xpm", string->xx, string->yy);
	string->player_image = ft_mlx_xpm_file_to_image(string, \
	"sym/mypi.xpm", string->xx, string->yy);
	string->door = ft_mlx_xpm_file_to_image(string, \
	"sym/dor.xpm", string->xx, string->yy);
}

void	put_character(t_fac *func, char **string)
{
	if (string[func->index][func->increment] == '1')
		mlx_put_image_to_window(func->forinit, func->forwindow, \
		func->wall, func->xx, func->yy);
	if (string[func->index][func->increment] == 'X')
		mlx_put_image_to_window(func->forinit, func->forwindow, \
		func->enemy, func->xx, func->yy);
	if (string[func->index][func->increment] == 'C')
		mlx_put_image_to_window(func->forinit, func->forwindow, \
		func->coin_frame, func->xx, func->yy);
	if (string[func->index][func->increment] == 'P')
		mlx_put_image_to_window(func->forinit, func->forwindow, \
		func->player_image, func->xx, func->yy);
	if (string[func->index][func->increment] == 'E')
		mlx_put_image_to_window(func->forinit, func->forwindow, \
		func->door, func->xx, func->yy);

}

void	fill_window_map(t_fac *func, char **string)
{
	if (!func->remaining)
		func->door = func->open_door;
	func->index = 0;
	func->increment = 0;
	while (func->index < maplenghtcheck(string))
	{
		while (string[func->index][func->increment])
		{
			func->xx = func->increment * 60;
			func->yy = func->index * 60;
			put_character(func, string);
			func->increment++ ;
		}
		func->increment = 0;
		func->index++ ;
	}
}

int	checkfile_name(char *string)
{
	int	total ;

	total = lencount(string);
	if (total < 4 || string[total - 4] != '.' || string[total - 3] != 'b'
		|| string[total - 2] != 'e' || string[total - 1] != 'r')
		return (putstr("Expected a .ber file\n"), -1);
	return (0);
}

int	main(int ac, char **argv)
{
	t_fac	game = {0};
	int		res ;

	if (ac != 2)
		return (putstr("\n No Valid map to Check .... !! \n\n"), -1);
	res = checkfile_name(argv[1]);
	if (res == -1)
		return (-1);
	start_game(argv[1], &game);
}
