/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dsmutny <dsmutny@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 13:59:47 by dsmutny           #+#    #+#             */
/*   Updated: 2025/08/10 19:39:17 by dsmutny          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);
void	length(int x, char first_char, char last_char);
void	height(int x, int y);
void	rush(int x, int y);

// length function will make a width for a rectangle
void	length(int x, char first_char, char last_char)
{
	int	i;

	i = 0;
	if (x > 1)
	{
		ft_putchar(first_char);
		while (i < x -2)
		{
			ft_putchar('B');
			i++;
		}
		ft_putchar(last_char);
	}
	else
	{
		ft_putchar(first_char);
	}
}

// second loop is for height function to make it a bit shorter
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

// function for making the height of the rectangle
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

// Rush has if else statements to meet all edge criterias for a rectangle
void	rush(int x, int y)
{
	if (x == 1 && y == 1)
	{
		ft_putchar('A');
		ft_putchar('\n');
	}
	else if (x > 1 && y > 1)
	{
		length(x, 'A', 'C');
		height(x, y);
		length(x, 'C', 'A');
		ft_putchar('\n');
	}
	else if (y == 1)
	{
		length(x, 'A', 'C');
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
