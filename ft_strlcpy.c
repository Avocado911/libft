#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	int	a;
	int	b;

	a = 0;
	b = 0;
	if (src[a] == '\0')
	{
		dst[b] = '\0';
		return (ft_strlen(src));
	}
	if (dstsize == 0)
		return (ft_strlen(src));
	while (dstsize > 1 && src[a] != '\0')
	{
		dst[b] = src[a];
		dstsize--;
		a++;
		b++;
	}
	dst[b] = '\0';
	while (src[a] != '\0')
		a++;
	return (ft_strlen(src));
}
