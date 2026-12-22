/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_string_to_array.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmaghri <mmaghri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/23 12:31:43 by mmaghri           #+#    #+#             */
/*   Updated: 2024/01/06 19:46:30 by mmaghri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mapchek.h"

int	lencount(char *string)
{
	t_map	count;

	count.index = 0;
	while (string[count.index])
	{
		count.index++ ;
	}
	return (count.index);
}

char	*copy_of_string(char *string)
{
	t_map	make;

	make.index = 0;
	make.allocation = malloc(sizeof(char) * (lencount(string) + 1));
	if (!make.allocation)
		exit(1);
	while (string[make.index])
	{
		make.allocation[make.index] = string[make.index];
		make.index++ ;
	}
	make.allocation[make.index] = '\0';
	return (make.allocation);
}

char	**stringreturn(char *string)
{
	char	**rows;
	int		count;
	int		i;

	rows = malloc(25 * sizeof(*rows));
	if (!rows)
		exit(1);
	count = 0;
	while (1)
	{
		i = 0;
		while (string[i] && string[i] != '\n')
			i++;
		if (!i || i > 43 || count == 24)
			return (putstr("Invalid map dimensions\n"), exit(1), NULL);
		if (!string[i])
			break ;
		string[i] = '\0';
		rows[count++] = copy_of_string(string);
		string += i + 1;
	}
	rows[count++] = copy_of_string(string);
	rows[count] = NULL;
	return (rows);
}
