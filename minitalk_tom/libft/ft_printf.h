/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tomvaroux <tomvaroux@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/24 21:36:32 by tomvaroux         #+#    #+#             */
/*   Updated: 2025/09/08 17:32:23 by tomvaroux        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

// # include "libft/libft.h"
# include "libft.h"
# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>

int					ft_printf(const char *format, ...);
int					ft_check_segv_and_(int i, int count, int e);
char				*ft_change_base_char(unsigned long long point, int base);
int					ft_putchar(char c);
int					ft_puthex(unsigned int x, int small);
int					ft_putnbr(int n);
int					ft_putpoi(unsigned long long point);
int					ft_putstr(char *s);
int					ft_putuns(unsigned int n);

#endif
