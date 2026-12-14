#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// typedef struct Data Data;
struct				Data
{
	char			*elem;
};

typedef struct User	User;
struct				User
{
	struct Data		data;
	char			*name;
	int				age;
};

void	foo1(User user)
{
	printf("foo1 %s %d\n", user.name, user.age);
}

void	foo2(int *arr, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		printf("%d ", arr[i]);
		i++;
	}
	printf("\n");
}

void	foo3(User *arr, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		foo1(arr[i]);
		i++;
	}
}

int	main(void)
{
	User user;
	// empty struct to vaoid grabage value
	user.age = 10;
	user = (User){};
	// foo1((User){});
	user = (User){
		.name = "abc",
		.age = 12,
	};

	// memset(&user, 0, sizeof(User));
	// foo1(user);
	// foo1((User){
	//     .name = "abc",
	//     .age = 12,
	// });
	// printf("%d\n", user.age);
	int *arr;
	arr = (int[]){1, 2, 3};
	// foo2(arr, 3);
	// foo2((int[]){1, 2, 3}, 3);
	User *arr2 = (User[]){
		{.name = "user1", .age = 1, .data = (struct Data){.elem = "data1"}},
		{.name = "user2", .age = 2},
		{.name = "user3", .age = 3},
	};
	foo3(arr2, 3);
};