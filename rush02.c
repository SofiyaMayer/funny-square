/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dsmutny <dsmutny@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 13:59:47 by dsmutny           #+#    #+#             */
/*   Updated: 2025/08/10 18:07:16 by dsmutny          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);
void	length(int x, char character);
void	height(int x, int y);
void	rush(int x, int y);

void	length(int x, char character)
{
	int	i;

	i = 0;
	if (x > 1)
	{
		ft_putchar(character);
		while (i < x -2)
		{
			ft_putchar('B');
			i++;
		}
		ft_putchar(character);
	}
	else
	{
		ft_putchar(character);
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
			ft_putchar('B');
			second_loop(x);
		}
		ft_putchar('B');
		i++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	if (x == 1 && y == 1)
	{
		ft_putchar('A');
		ft_putchar('\n');
	}
	else if (x > 1 && y > 1)
	{
		length(x, 'A');
		height(x, y);
		length(x, 'C');
		ft_putchar('\n');
	}
	else if (y == 1)
	{
		length(x, 'A');
		ft_putchar('\n');
	}
	else
	{
		ft_putchar('A');
		height(x, y);
		ft_putchar('C');
		ft_putchar('\n');
	}
}
