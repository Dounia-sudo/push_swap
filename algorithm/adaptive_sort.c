/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dobouani <dobouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:19:34 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/22 18:45:54 by dobouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void  adaptive_sort(t_stack **a, t_stack **b, int size)
{
  double disorder;

  disorder = calculate_disorder(*a);
  if(size == 2)
    sa(a);
  else if(size == 3)
    swap_three(a);
  else if(size == 4)
      swap_four(a,b);
  else if(size == 5)
      swap_five(a,b);
  else if(disorder < 0.2)
    simple_sort(a,b);
  else if(disorder < 0.5)
    //medium_sort();
  else
    complex_sort(a, b, size);
}
