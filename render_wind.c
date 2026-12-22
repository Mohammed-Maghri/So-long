/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render_wind.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmaghri <mmaghri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/31 02:57:28 by mmaghri           #+#    #+#             */
/*   Updated: 2024/01/06 19:35:35 by mmaghri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mapchek.h"

void	redraw(t_fac *me)
{
	mlx_clear_window(me->forinit, me->forwindow);
	me->changedata = change_data_type(me->moves);
	mlx_string_put(me->forinit, me->forwindow, \
	60, 60, 0xFFD700, me->changedata);
	free(me->changedata);
	fill_window_map(me, me->map);
}

int	count_collectibles(char **string)
{
	int	index ;
	int	total ;
	int	flag ;

	flag = 0;
	index = 0 ;
	total = 0;
	while (index < maplenghtcheck(string))
	{
		while (string[index][total])
		{
			if (string[index][total] == 'C')
				flag++ ;
			total++ ;
		}
		total = 0;
		index++ ;
	}
	return (flag);
}
