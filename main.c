#include <inttypes.h>
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{	
	for (int cd = 10; cd > 0; cd--) {
		printf("\x1b[2J\x1b[H");
		fflush(stdout);
		printf("Shutting down the system! Ctrl+C to cancel.\n");
		printf("Powering off in %d...\n", cd);
		sleep(1);	 
	};

	printf("\x1b[2J\x1b[H");
	fflush(stdout);
	printf("Goodbye!\n");

	if (system("shutdown -h now") != 0) {
		fprintf(stderr, "Failed\n");
		return 1;
		};

	return 0;
}
