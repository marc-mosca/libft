/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/21 12:55:53 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 18:02:10 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Computes the length of a null-terminated string.
 *
 * Counts the number of characters in the string pointed to @p s, excluding the
 * terminating NUL character ('\0').
 *
 * @param string Pointer to the null-terminated string to measure.
 * @return The number of characters that precede the terminating NUL character.
 */
size_t	ft_strlen(const char *string)
{
	size_t	length;

	length = 0;
	while (NULL != string && EOL != string[length])
	{
		length++;
	}
	return (length);
}
