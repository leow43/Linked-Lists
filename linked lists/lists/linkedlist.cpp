#include <windows.h>
#include <iostream>

struct node_t
{
	int data;
	struct node_t* next;
};

void print_list( node_t* head )
{
	auto current = head;

	while ( current != NULL )
	{
		printf( "list data; %d\n", current->data );
		current = current->next;
	}
}

void free_allocated( node_t* head )
{
	auto temp = head;

	while ( temp != NULL )
	{
		node_t* next = temp->next;
		free( temp );
		temp = next;
	}
}

int main( void )
{
	node_t* head = NULL;
	node_t* second = NULL;
	node_t* third = NULL;

	head = ( node_t* )malloc( sizeof( node_t ) );
	second = ( node_t* )malloc( sizeof( node_t ) );
	third = ( node_t* )malloc( sizeof( node_t ) );

	//print_list( head );

	// @information; not sure why i commented the allocation check
	/*
	 if ( !head || !second || !third ) printf( "mem allocation failed!!!\n" );  return 1;
	printf( "mem allocation success!!!\n" );
	*/

	// @information; assigning nodes, linking nodes.
	head->data = 10;
	head->next = second;

	second->data = 20;
	second->next = third;

	third->data = 30;
	third->next = NULL;

	print_list( head );
	
	free_allocated( head );

	std::cin.get( );
	system( "pause" );
}