/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_aligned_addr.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 22:38:46 by user              #+#    #+#             */
/*   Updated: 2026/12/19 23:00:58 by user             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <assert.h>
#include <stddef.h>
#include <stdint.h>

uintptr_t	align_forward(uintptr_t ptr, size_t alignment)
{
	uintptr_t	modulo;

	assert((alignment & (alignment - 1)) == 0);
	modulo = ptr & (alignment - 1);
	if (modulo == 0)
		return (ptr);
	return (ptr - (alignment - modulo));
}
