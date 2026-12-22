/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_map_file.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmaghri <mmaghri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/23 12:26:54 by mmaghri           #+#    #+#             */
/*   Updated: 2024/01/06 19:28:03 by mmaghri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mapchek.h"

char	**copy_of_array(char **string)
{
	int		index ;
	int		total;
	char	**alocation;

	index = 0;
	total = maplenghtcheck(string) + 1;
	alocation = malloc(sizeof(char *) * (total));
	if (!alocation)
	{
		free_map(string);
		exit(1);
	}
	while (index < maplenghtcheck(string))
	{
		alocation[index] = copy_of_string(string[index]);
		index++ ;
	}
	alocation[index] = NULL;
	return (alocation);
}

int	handle_key(int key, t_fac *me)
{
	int	colum ;
	int	row ;

	if (key == 53 || key == 12)
	{
		putstr("Program Closed Successfully ... :)");
		exit(1);
	}
	row = player_row_position(me->map);
	colum = player_colum_position(me->map);
	move_player(key, me, row, colum);
	return (0);
}

char	**get_array(char *path)
{
	char	buffer[24 * (43 + 1) + 1];
	int		fd;
	int		total;
	int		n;

	fd = open(path, O_RDONLY);
	if (fd < 0)
		return (putstr("Cannot open map\n"), exit(1), NULL);
	total = 0;
	n = read(fd, buffer, sizeof(buffer));
	while (n > 0 && total + n < (int)sizeof(buffer))
	{
		total += n;
		n = read(fd, buffer + total, sizeof(buffer) - total);
	}
	close(fd);
	buffer[total] = '\0';
	if (n != 0 || !total || lencount(buffer) != total)
		return (putstr("Empty, unreadable or oversized map\n"), exit(1), NULL);
	if (buffer[total - 1] == '\n')
		buffer[total - 1] = '\0';
	return (stringreturn(buffer));
}
