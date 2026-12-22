/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:43:29 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/22 15:48:17 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	tiny_sort(t_stack **a, t_stack **b, t_flags *flag)
{
	size_t	size;

	if (!a || !*a)
		return ;
	size = stack_size(*a);
	if (flag->simple)
		// simple_sort();
	else if (flag->medium)
		// medium_sort();
	else if (flag->complex)
		  complex_sort(a, b, size);
  else if(flag->adaptive)
      adaptive_sort(a, b, size);
	else
		  adaptive_sort(a, b, size);
	if (flag->bench)
		// benchmark();
}
