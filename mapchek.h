/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mapchek.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmaghri <mmaghri@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/12/19 16:10:57 by mmaghri           #+#    #+#             */
/*   Updated: 2024/01/06 19:28:37 by mmaghri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MAPCHEK_H
# define MAPCHEK_H

# include <unistd.h>
# include <stdlib.h>

# include <fcntl.h>
# include "mlx.h"

typedef struct thefunctions
{
	int		remaining;
	int		monster_row;
	int		monster_colum;
	int		index;
	int		increment;
	void	*forwindow;
	void	*forinit;
	void	*wall;
	void	*enemy;
	void	*coin_frame;
	void	*player_image;
	void	*door;
	void	*coin;
	void	*alternate;
	void	*open_door;
	int		x;
	int		y;
	int		xx;
	int		yy;
	char	**map;
	int		moves;
	char	*changedata;
	int		foresult;
}	t_fac;

typedef struct mapvlidity
{
	int		res ;
	int		i;
	char	*allocation ;
	int		flag ;
	int		checker ;
	int		index ;
	int		player ;
	int		collectiles ;
	int		runout ;
	int		numberofclomums ;
	int		checkinglinevalidity ;
	int		totallenghtline ;
}	t_map;

void	outofgame(void);
void	free_map(char **string);
void	*ft_mlx_xpm_file_to_image(t_fac *me, char *string, int x, int y);
void	*ft_mlx_new_window(t_fac *me);
void	*ft_mlx_init(void);
void	putstr(char *string);
int		movecoin(t_fac *me);
int		w_check(char string);
int		count_number_len(int number);
void	fill(int number, int lenght, int index, char *string);
void	move_player(int key, t_fac *me, int row, int colum);
char	*change_data_type(int number);
int		monster_move(t_fac *me);
int		get_monster_position(t_fac *this, char **string);
int		count_collectibles(char **string);
int		check(char string);
void	redraw(t_fac *me);
void	put_character(t_fac *func, char **string);
int		handle_key(int key, t_fac *me);
int		closeprogram(void *param);
char	**copy_of_array(char **string);
void	fill_window_map(t_fac *func, char **string);
char	*copy_of_string(char *string);
void	fill_struct(t_fac *string, char **str);
char	**get_array(char *string);
int		checkwalsinmap(char **string);
int		maplastcheck(char **string);
int		check_double_items(char **string);
int		mergecheking(char **string, int numbercolum, int filed);
int		checkrows(char *string);
void	backtrack(char **string, int row, int colum);
int		player_row_position(char **string);
int		player_colum_position(char **string);
int		weirddetection(char **string);
int		maplenghtcheck(char **string);
int		checkthelenghtline(char **array);
int		checksidesofmap(char **string);
int		checkvalidity(int player, int collec, int out);
int		chekingarraybyone(char *string);
int		lencount(char *string);
char	**stringreturn(char *string);
void	start_game(char *string, t_fac *me);
#endif
