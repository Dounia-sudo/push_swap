/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 16:16:05 by dobouani          #+#    #+#             */
/*   Updated: 2026/12/24 16:18:34 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	tiny_sort(t_stack **a, t_stack **b, t_flags *flag)
{
	size_t	size;

	if (!a || !*a || !is_sorted(*a))
		return ;
	size = stack_size(*a);
	if (flag->simple)
		simple_sort(a, b);
	else if (flag->medium)
		medium_sort(a, b, size);
	else if (flag->complex)
		complex_sort(a, b, size);
	else if (flag->adaptive)
		adaptive_sort(a, b, size);
	else
		adaptive_sort(a, b, size);
	if (flag->bench)
		// benchmark();
}
