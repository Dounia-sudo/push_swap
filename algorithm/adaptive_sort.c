/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:19:34 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/24 17:33:43 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack **a, t_stack **b, int size, t_bnch *bnch)
{
	double	disorder;

	disorder = calculate_disorder(*a);
	if (size == 2)
		sa(a, bnch);
	else if (size == 3)
		swap_three(a, bnch);
	else if (size == 4)
		swap_four(a, b, bnch);
	else if (size == 5)
		swap_five(a, b, bnch);
	else if (disorder < 0.2)
		simple_sort(a, b, bnch);
	else if (disorder < 0.5)
		medium_sort(a, b, bnch, size);
	else
		complex_sort(a, b, size, bnch);
}
