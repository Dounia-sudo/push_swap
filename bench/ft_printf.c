/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 16:37:37 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/21 18:40:46 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_putchar(int c)
{
	write(2, &c, 1);
}

static void	ft_putnbr(int n)
{
	if (n < 0)
	{
		n *= -1;
		ft_putchar('-');
	}
	if (n > 9)
		ft_putnbr(n / 10);
	ft_putchar((n % 10) + '0');
}

static void	ft_form(char c, va_list args)
{
	if (c == 'd')
		ft_putnbr(va_arg(args, int));
	if (c == '%')
		ft_putchar('%');
}

void	ft_printf(char *form, ...)
{
	int		i;
	va_list	args;

	i = 0;
	va_start(args, form);
	while (form[i])
	{
		if (form[i] == '%' && form[i + 1])
			ft_form(form[++i], args);
		else
			ft_putchar(form[i]);
		i++;
	}
}
