/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mlx_app_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rrajni <rrajni@student.42berlin.de>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 19:45:57 by rrajni            #+#    #+#             */
/*   Updated: 2026/12/02 20:48:26 by rrajni           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minirt.h"

void	mlx_destroy_connection(t_mlx *mlx)
{
	if (!mlx->connection)
		return ;
	mlx_destroy_display(mlx->connection);
	free(mlx->connection);
	mlx->connection = NULL;
}

int	mlx_close(t_mlx *mlx)
{
	free_objects(mlx->objects);
	mlx->objects = NULL;
	if (mlx->image)
		mlx_destroy_image(mlx->connection, mlx->image);
	if (mlx->window)
		mlx_destroy_window(mlx->connection, mlx->window);
	mlx_destroy_connection(mlx);
	exit(EXIT_SUCCESS);
	return (0);
}

int	handle_key(int keycode, t_mlx *mlx)
{
	if (keycode == ESC_KEY)
		mlx_close(mlx);
	return (0);
}
