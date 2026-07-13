/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tdecober@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 18:43:52 by tdecober          #+#    #+#             */
/*   Updated: 2026/07/13 18:43:56 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int ft_ultimate_range(int **range, int min, int max)
{
	int size;
	int i;

	i = 0;
	if (min >= max)
	{
		range = NULL;
		return (0);
	}
	size = max - min;
	range = malloc(sizeof(int) * size - 1);
	if (!range)
		return (-1);
	while (i < size)
	{
		range[i] = min;
		min++;
		i++;
	}
	return (size - 1);
}

int	main()
{
	int *range;
	int min = 0;
	int max = 50;
	ft_ultimate_range(range, min, max);
	for (int j = 0; range[j] != '\0'; j++)
		printf("%i", range[j]);
	return (0);
}