#ifndef LIFE_H
# define LIFE_H

# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>

typedef struct
{
	int		width;
	int		height;
	int		iterations;
	char	**map;
}	t_game;

void	init_game(t_game *game, int width, int height, int iterations);
void	free_map(t_game *game);
void	fill_map(t_game *game);
int		count_neighbors(t_game *game, int y, int x);
void	play_game(t_game *game);
void	print_map(t_game *game);

#endif
