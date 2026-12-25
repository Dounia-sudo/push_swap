/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:43:29 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/24 17:33:14 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	tiny_sort(t_stack **a, t_stack **b, t_flags *flag, t_bnch *bnch)
{
	int	size;
	double	disorder;

  if (!a || !*a)
		  return ;
  disorder = calculate_disorder(*a);
  if(is_sorted(*a))
  {
    if(flag->bench)
      benchmark(disorder, flag, bnch);
		return ;

  }
	size = stack_size(*a);
	if (flag->simple)
		simple_sort(a, b, bnch);
	else if (flag->medium)
		medium_sort(a, b, bnch, size);
	else if (flag->complex)
		complex_sort(a, b, size, bnch);
	else if (flag->adaptive)
		adaptive_sort(a, b, size, bnch);
	else
		adaptive_sort(a, b, size, bnch);
	if (flag->bench)
		benchmark(disorder, flag, bnch);
}
