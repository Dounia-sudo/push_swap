/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 13:20:53 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/24 11:23:44 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_bits(int nb)
{
	int	bits;

	bits = 0;
	while (nb > 0)
  {
    nb /= 2;
		bits++;
  }
	return (bits);
}

void	complex_sort(t_stack **a, t_stack **b, int size, t_bnch *bnch)
{
	int	max_bit;
	int	n;
	int	i;

	n = 0;
	max_bit = count_bits(size - 1);
	while (max_bit > 0)
	{
		i = 0;
		while (i < size)
		{
			if ((((*a)->index >> n) & 1) == 0)
				pb(a, b, bnch);
			else
				ra(a, bnch);
			i++;
		}
		while (*b)
			pa(a, b, bnch);
		max_bit--;
		n++;
	}
}
