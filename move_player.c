/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_player.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmaghri <mmaghri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/31 14:34:18 by mmaghri           #+#    #+#             */
/*   Updated: 2024/01/06 17:35:51 by mmaghri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mapchek.h"

int	monster_move(t_fac *me)
{
	me->foresult = get_monster_position(me, me->map);
	if (me->foresult == -1)
		return (-1);
	if (me->map[me->monster_row - 1][me->monster_colum] != '1' && \
	me->map[me->monster_row - 1][me->monster_colum] != 'E' && \
	me->map[me->monster_row - 1][me->monster_colum] != 'C')
	{
		me->map[me->monster_row][me->monster_colum] = '0';
		me->map[--me->monster_row][me->monster_colum] = 'X';
	}
	else if (me->map[me->monster_row + 1][me->monster_colum] != '1' && \
	me->map[me->monster_row + 1][me->monster_colum] != 'E' && \
	me->map[me->monster_row + 1][me->monster_colum] != 'C')
	{
		me->map[me->monster_row][me->monster_colum] = '0';
		me->map[++me->monster_row][me->monster_colum] = 'X';
	}
	return (0);
}

void	move_player(int key, t_fac *me, int row, int col)
{
	int	y;
	int	x;

	y = row;
	x = col;
	if (key == 13 || key == 126)
		y--;
	else if (key == 1 || key == 125)
		y++;
	else if (key == 0 || key == 123)
		x--;
	else if (key == 2 || key == 124)
		x++;
	else
		return ;
	if (me->map[y][x] == 'E' && !me->remaining)
		exit(0);
	if (me->map[y][x] == '1' || me->map[y][x] == 'E')
		return ;
	monster_move(me);
	if (me->map[row][col] == 'X' || me->map[y][x] == 'X')
		outofgame();
	if (me->map[y][x] == 'C')
		me->remaining--;
	me->map[row][col] = '0';
	me->map[y][x] = 'P';
	me->moves++;
	redraw(me);
}
