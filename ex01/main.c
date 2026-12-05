#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n);

int	main(void)
{
	char	s1[] = "computer";
	char	s2[] = "compact";
	char	s3[] = "computer";

	printf("Test 1: %d\n", ft_strncmp(s1, s2, 3));
	printf("Test 2: %d\n", ft_strncmp(s1, s2, 5));
	printf("Test 3: %d\n", ft_strncmp(s1, s3, 8));
	printf("Test 4: %d\n", ft_strncmp(s1, s2, 0));
	return (0);
}