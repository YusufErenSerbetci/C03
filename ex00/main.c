#include <stdio.h>

int	ft_strcmp(char *s1, char *s2);

int	main(void)
{
	char	s1[] = "hello";
	char	s2[] = "hello";
	char	s3[] = "hellp";

	printf("Test 1: %d\n", ft_strcmp(s1, s2));
	printf("Test 2: %d\n", ft_strcmp(s1, s3));
	printf("Test 3: %d\n", ft_strcmp(s3, s1));
	return (0);
}