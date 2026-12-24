/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:48:04 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/24 12:10:30 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static void	print_disorder(double disorder)
{
	int	nb;

	nb = (int)(disorder * 10000);
	ft_printf("[bench] disorder: %d.", nb / 100);
	if ((nb % 100) < 10)
		ft_printf("0%d%%\n", nb % 100);
  else 
    ft_printf("%d%%\n", nb % 100);
}

void	benchmark(double disorder, t_flags *flag, t_bnch *bnch)
{
	print_disorder(disorder);
	if (flag->simple)
		ft_printf("[bench] strategy: Simple / O(n²)\n");
	else if (flag->medium)
		ft_printf("[bench] strategy: Medium / O(n√n)\n");
	else if (flag->complex)
		ft_printf("[bench] strategy: Complex / O(n log n)\n");
	else if (disorder < 0.2)
		ft_printf("[bench] strategy: Adaptive / O(n²)\n");
	else if (disorder < 0.5)
		ft_printf("[bench] strategy: Adaptive / O(n√n)\n");
	else
		ft_printf("[bench] strategy: Adaptive / O(n log n)\n");
	ft_printf("[bench] total_ops:  %d\n", bnch->total_ops);
	ft_printf("[bench] sa: %d sb: %d ss: %d", bnch->sa, bnch->sb, bnch->ss);
	ft_printf(" pa: %d pb: %d\n", bnch->pa, bnch->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d", bnch->ra, bnch->rb, bnch->rr);
	ft_printf(" rra: %d rrb: %d rrr: %d\n", bnch->rra, bnch->rrb, bnch->rrr);
}
