/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   variadic_ft.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lgiersze <lgiersze@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:42:27 by lgiersze          #+#    #+#             */
/*   Updated: 2026/12/17 16:13:06 by lgiersze         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdarg.h>
#include <stdio.h>

int	getSum(int n, ...)
{
	int		sum;
	va_list	list;
	int		i;

	sum = 0;
	va_start(list, n);
	i = 0;
	while (i < n)
	{
		sum = sum + va_arg(list, int);
		i++;
	}
	va_end(list);
	return (sum);
}

int	main()
{
	printf("%d\n", getSum(3, 1, 3, 4));
	printf("%d\n", getSum(5, 1, 3, 4, 0, -4));
	printf("%d\n", getSum(3, 1, 3, 4, 7, 8));
}		
