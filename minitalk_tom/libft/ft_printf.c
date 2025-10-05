/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tvaroux <tvaroux@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/01 00:28:05 by tvaroux           #+#    #+#             */
/*   Updated: 2025/02/06 14:01:09 by tvaroux          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_check_next_of_per(char format, va_list args)
{
	int	e;

	e = 0;
	if (format == 'c')
		e = ft_putchar((va_arg(args, int)));
	else if (format == 's')
		e = ft_putstr((va_arg(args, char *)));
	else if (format == 'p')
		e = ft_putpoi((unsigned long long)va_arg(args, void *));
	else if (format == 'd' || format == 'i')
		e = ft_putnbr((va_arg(args, int)));
	else if (format == 'u')
		e = ft_putuns(((unsigned int)va_arg(args, unsigned int)));
	else if (format == 'x')
		e = ft_puthex(va_arg(args, unsigned int), 1);
	else if (format == 'X')
		e = ft_puthex(va_arg(args, unsigned int), 0);
	else if (format == '%')
		e = ft_putchar('%');
	return (e);
}

int	ft_check_segv_and_(int i, int count, int e)
{
	if (i == INT_MAX)
		return (-1);
	if (e < 0)
		return (-1);
	if ((count + e) < 0)
		return (-1);
	return (1);
}

int	ft_get_values_of_count(char *format, va_list args)
{
	int	i;
	int	e;
	int	count;

	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%' && (format[i + 1]))
		{
			i++;
			e = ft_check_next_of_per(format[i], args);
		}
		else
		{
			e = ft_putchar(format[i]);
		}
		if (ft_check_segv_and_(i, count, e) < 0)
			return (-1);
		count += e;
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		result;
	char	*akyo;

	va_start(args, format);
	akyo = ft_strdup(format);
	if (!akyo)
		return (-1);
	result = ft_get_values_of_count(akyo, args);
	if (result < 0)
		return (-1);
	va_end(args);
	free(akyo);
	return (result);
}
