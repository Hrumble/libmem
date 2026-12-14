/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arena_alloc.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: user <ngero@student.codam.nl>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 14:00:12 by user              #+#    #+#             */
/*   Updated: 2026/12/14 19:27:20 by ngero            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libmem.h"
#include <stddef.h>
#include <stdint.h>

static unsigned char	*_get_next_aligned_address(t_arena *a,
		size_t alignment)
{
	uintptr_t		address;
	unsigned char	*aligned_address;
	size_t			padding;

	if (!a)
		return (0);
	address = (uintptr_t)a->ptr;
	padding = (alignment - (address % alignment)) % alignment;
	aligned_address = (unsigned char *)address + padding;
	return (aligned_address);
}

void	*arena_alloc(t_arena *a, size_t size)
{
	unsigned char	*aligned_address;
	ptrdiff_t	size_left;

	if (!a)
		return (0);
	aligned_address = _get_next_aligned_address(a, ALIGNMENT);
	size_left = a->start + a->capacity - aligned_address;
	if (size_left < 0 || (size_t)size_left < size)
		return (0);
	a->previous_ptr = a->ptr;
	a->ptr = aligned_address + size;
	return (aligned_address);
}
