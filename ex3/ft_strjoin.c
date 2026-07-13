/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tdecober@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/13 19:57:07 by tdecober          #+#    #+#             */
/*   Updated: 2026/07/13 21:04:40 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

#include <stdio.h>
char *ft_strjoin(int size, char **strs, char *sep)
{
	int i;
	int j;
	int k;
	char *str;
	int length;

	i = 0;
	length = 0;
	if (size == 0)
	{
		str = malloc(sizeof(char));
		str[0] = '\0';
		return (str);
	}
	while (i < size)
		length += ft_strlen(strs[i++]);
	length += ft_strlen(sep) * (size - 1);
	str = malloc(sizeof(char) * (length + 1));
	i = 0;
	k = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j] != '\0')
			str[k++] = strs[i][j++];
		j = 0;
		while (sep[j] != '\0' && i < size - 1)
			str[k++] = sep[j++];
		i++;
	}
	str[k] = '\0';
	return (str);
}

int main()
{
	char *strs[] = {"Something", "In", "The", "Way"};
	int size = 4;
	char *sep = ", ";

	printf("%s\n", ft_strjoin(size, strs, sep));
	return (0);
}
