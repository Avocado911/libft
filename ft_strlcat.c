#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t max)
{
	size_t	lendst;
	size_t	j;

	lendst = 0;
	j = 0;
	while (lendst < max && dst[lendst] != '\0')
		lendst++;
	if (lendst == max)
		return (lendst + ft_strlen(src));
	while ((lendst + j + 1) < max && src[j] != '\0')
	{
		dst[lendst + j] = src[j];
		j++;
	}
	dst[lendst + j] = '\0';
	return (lendst + ft_strlen(src));
}
