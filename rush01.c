/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dsmutny <dsmutny@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 13:59:47 by dsmutny           #+#    #+#             */
/*   Updated: 2025/08/10 18:07:47 by dsmutny          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);
void	length(int x, char first_char, char last_char);
void	height(int x, int y);
void	rush(int x, int y);

void	length(int x, char first_char, char last_char)
{
	int	i;

	i = 0;
	if (x > 1)
	{
		ft_putchar(first_char);
		while (i < x -2)
		{
			ft_putchar('*');
			i++;
		}
		ft_putchar(last_char);
	}
	else
	{
		ft_putchar(first_char);
	}
}

void	second_loop(int x)
{
	int	j;

	j = 0;
	while (j < x -2)
	{
		ft_putchar(' ');
		j++;
	}
	if (j >= x - 2)
	{
		j = 0;
	}
}

void	height(int x, int y)
{
	int		i;

	i = 0;
	while (i < y -2)
	{
		ft_putchar('\n');
		if (x > 1)
		{
			ft_putchar('*');
			second_loop(x);
		}
		ft_putchar('*');
		i++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	if (x == 1 && y == 1)
	{
		ft_putchar('/');
		ft_putchar('\n');
	}
	else if (x > 1 && y > 1)
	{
		length(x, '/', '\\');
		height(x, y);
		length(x, '\\', '/');
		ft_putchar('\n');
	}
	else if (y == 1)
	{
		length(x, '/', '\\');
		ft_putchar('\n');
	}
	else
	{
		ft_putchar('/');
		height(x, y);
		ft_putchar('\\');
		ft_putchar('\n');
	}
}
