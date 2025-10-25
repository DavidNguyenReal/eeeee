#include "Framework.h"
#include "global.h"

auto main(i32 argc, i8** argv) -> i32 {
	printf("[+] lemon\n");

	if (comms->is_connected()) {
		printf("[-] Failed to connect to the driver.\n");
		sleep_ms(5000);
		exit(0);
	}

	printf("[+] Connected to the driver succuessfully.\n");

	printf("[+] Looking for Roblox process.\n");
	while (comms->find_process("RobloxPlayerBeta.exe") == 0) {
		sleep_ms(100);
	}

	printf("[+] Found RobloxPlayerBeta.exe with Process ID: %d\n", comms->process_id);

	if (comms->find_image() == 0) {
		printf("[-] Failed to get the base adress.\n");
		sleep_ms(5000);
		exit(0);
	}

	printf("[+] Found RobloxPlayerBeta.exe with Base Adress: 0x%llx", comms->image_address);
}