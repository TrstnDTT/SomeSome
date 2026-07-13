/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tdecober@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 18:09:42 by tdecober          #+#    #+#             */
/*   Updated: 2026/07/13 18:09:44 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_strlen(char *str)
{
	int i;

	while(str[i])
		i++;
	return (i);
}

char *ft_strdup(char *src)
{
	int length;
	char *dup;

	length = ft_strlen(src);
	dup = malloc(sizeof (int) * length - 1);
}

int	main()
{
	char *str = "Oasis";
	int nb = ft_strlen(str);
	printf("%i", nb);
	ft_strdup(str);
}