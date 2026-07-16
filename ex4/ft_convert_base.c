/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tdecober <tdecober@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/16 09:25:00 by tdecober          #+#    #+#             */
/*   Updated: 2026/07/16 09:25:00 by tdecober         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		check_base(char *base);
int		ft_atoi_base(char *str, char *base, int base_len);

int	get_nbr_len(long nbr, int base_len)
{
	int	len;

	len = 0;
	if (nbr <= 0)
	{
		len++;
		if (nbr < 0)
			nbr = -nbr;
	}
	while (nbr > 0)
	{
		len++;
		nbr /= base_len;
	}
	return (len);
}

char	*ft_itoa_base(int n, char *base, int base_len)
{
	long	nbr;
	int		len;
	char	*str;

	nbr = n;
	len = get_nbr_len(nbr, base_len);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (nbr == 0)
	{
		str[0] = base[0];
		return (str);
	}
	if (nbr < 0)
	{
		str[0] = '-';
		nbr = -nbr;
	}
	while (nbr > 0)
	{
		len--;
		str[len] = base[nbr % base_len];
		nbr /= base_len;
	}
	return (str);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		base_from_len;
	int		base_to_len;
	int		val;

	base_from_len = check_base(base_from);
	base_to_len = check_base(base_to);
	if (base_from_len == 0 || base_to_len == 0)
		return (NULL);
	val = ft_atoi_base(nbr, base_from, base_from_len);
	return (ft_itoa_base(val, base_to, base_to_len));
}

#include <stdio.h>

int	main(void)
{
	char	*res;

	res = ft_convert_base("1010", "01", "0123456789");
	printf("convert(\"1010\", \"01\", \"0123456789\") -> %s\n", res);
	free(res);
	res = ft_convert_base("   +--1010", "01", "0123456789");
	printf("convert(\"   +--1010\", \"01\", \"0123456789\") -> %s\n", res);
	free(res);
	res = ft_convert_base("42", "0123456789", "0123456789ABCDEF");
	printf("convert(\"42\", \"0123456789\", \"0123456789ABCDEF\") -> %s\n", res);
	free(res);
	res = ft_convert_base("-2147483648", "0123456789", "0123456789");
	printf("convert(\"-2147483648\", \"0123456789\", \"0123456789\") -> %s\n", res);
	free(res);
	return (0);
}
