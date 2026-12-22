/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   merge_chek.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmaghri <mmaghri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/25 13:57:15 by mmaghri           #+#    #+#             */
/*   Updated: 2024/01/06 18:55:17 by mmaghri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mapchek.h"

int	checkrows(char *string)
{
	int	index ;

	index = 0;
	while (string[index])
	{
		if (string[index] == 'E' || string[index] == 'C')
			return (-1);
		index++ ;
	}
	return (0);
}

int	movecoin(t_fac *me)
{
	static int	frame;

	if (!me->remaining)
		return (0);
	frame = (frame + 1) % 30;
	if (frame == 0 || frame == 15)
	{
		if (frame == 0)
			me->coin_frame = me->coin;
		else
			me->coin_frame = me->alternate;
		redraw(me);
	}
	return (0);
}

int	mergecheking(char **string, int numbercolum, int filed)
{
	t_map	merge;

	merge.res = checkwalsinmap(string);
	if (merge.res == -1)
		exit(1);
	merge.i = checksidesofmap(string);
	if (merge.i == -1)
		exit(1);
	merge.index = check_double_items(string);
	if (merge.index == -1)
		exit(1);
	backtrack(string, numbercolum, filed);
	merge.flag = maplastcheck(string);
	if (merge.flag == -1)
		exit(1);
	return (0);
}

void	backtrack(char **map, int row, int col)
{
	if (map[row][col] == 'E')
	{
		map[row][col] = 'F';
		return ;
	}
	if (map[row][col] != '0' && map[row][col] != 'P' && map[row][col] != 'C')
		return ;
	map[row][col] = 'F';
	backtrack(map, row - 1, col);
	backtrack(map, row + 1, col);
	backtrack(map, row, col - 1);
	backtrack(map, row, col + 1);
}
