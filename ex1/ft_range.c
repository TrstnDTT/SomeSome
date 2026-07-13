/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tdecober@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 18:17:58 by tdecober          #+#    #+#             */
/*   Updated: 2026/07/13 18:18:07 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int *tab;
	int size;
	int i;

	i = 0;
	if (min >= max)
	{
		return (NULL); //temporary null pointer
	}
	size = max - min;
	tab = malloc(sizeof(int) * size - 1);
	if (!tab)
		return (0);
	while (i < size)
	{
		tab[i] = min;
		min++;
		i++;
	}
	for (int j = 0; tab[j]; j++)
		printf("%i\n", tab[j]);
}

int	main(void)
{
	int min = 2;
	int max = 30;

	ft_range(min, max);
	return (0);
}