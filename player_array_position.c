/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   player_array_position.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmaghri <mmaghri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/24 14:10:02 by mmaghri           #+#    #+#             */
/*   Updated: 2024/01/06 19:06:28 by mmaghri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mapchek.h"

int	player_colum_position(char **string)
{
	t_map	columposition;

	columposition.i = 0;
	columposition.checker = 0;
	columposition.numberofclomums = maplenghtcheck(string) - 1;
	while (columposition.checker < columposition.numberofclomums)
	{
		while (string[columposition.checker][columposition.i])
		{
			if (string[columposition.checker][columposition.i] == 'P')
				return (columposition.i);
			columposition.i++ ;
		}
		columposition.i = 0;
		columposition.checker++ ;
	}
	return (0);
}

int	player_row_position(char **string)
{
	t_map	position ;

	position.i = 0;
	position.checker = 0;
	position.numberofclomums = maplenghtcheck(string);
	while (position.checker < position.numberofclomums)
	{
		while (string[position.checker][position.i])
		{
			if (string[position.checker][position.i] == 'P')
				return (position.checker);
			position.i++ ;
		}
		position.i = 0;
		position.checker++ ;
	}
	return (0);
}

int	get_monster_position(t_fac *this, char **string)
{
	int	flag ;
	int	total ;

	flag = 0;
	total = 0;
	while (total < maplenghtcheck(string))
	{
		while (string[total][flag])
		{
			if (string[total][flag] == 'X')
			{
				this->monster_colum = flag ;
				this->monster_row = total ;
				return (0);
			}
			flag++ ;
		}
		flag = 0;
		total++ ;
	}
	return (-1);
}

int	closeprogram(void *param)
{
	(void)param;
	exit(0);
}

void	start_game(char *path, t_fac *me)
{
	char	**map;

	map = get_array(path);
	weirddetection(map);
	me->map = copy_of_array(map);
	mergecheking(map, player_row_position(map), player_colum_position(map));
	free_map(map);
	me->remaining = count_collectibles(me->map);
	fill_struct(me, me->map);
	redraw(me);
	mlx_hook(me->forwindow, 17, 0, closeprogram, me);
	mlx_loop_hook(me->forinit, movecoin, me);
	mlx_hook(me->forwindow, 2, 0, handle_key, me);
	mlx_loop(me->forinit);
}
