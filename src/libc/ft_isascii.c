/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmosca <mmosca@student.42lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:22:21 by mmosca            #+#    #+#             */
/*   Updated: 2026/11/30 18:01:14 by mmosca           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Checks whether a character belongs to the ASCII character set.
 *
 * @param character The character to check.
 * @return True if the character is within the ASCII range (0x00-0x7F),
 * false otherwise.
 */
bool	ft_isascii(int character)
{
	return (character >= ASCII_NUL && character <= ASCII_DEL);
}
