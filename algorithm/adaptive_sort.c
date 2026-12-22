/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aybouarg <aybouarg@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:19:34 by aybouarg          #+#    #+#             */
/*   Updated: 2026/12/22 15:48:37 by aybouarg         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void  adaptive_sort(t_stack **a, t_stack **b, int size)
{
  double disorder;

  disorder = calculate_disorder(*a);
  if() //2
    
  else if() //3
    
  else if() //4
    
  else if() //5
    
  else if(disorder < 0.2)
    //simple_sort();
  else if(disorder < 0.5)
    //medium_sort();
  else
    complex_sort(a, b, size);
}
