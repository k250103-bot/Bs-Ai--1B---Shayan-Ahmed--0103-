#include <stdio.h>
int main() {
	int device_type;
	int symptoms;
	printf("Enter your device type: '1: Laptop', '2: smartphone', '3: router' ");
	scanf("%d", &device_type);
	if (device_type == 1) {
		printf("10 for Wont turn on  11 for Overheating   12 for Slow performance ");
		scanf("%d", &symptoms);
		switch(symptoms){
			case 10:
				printf("Check power adapter and battery connections OR Try a different power outlet OR Remove battery and hold power button for 30 seconds.");
				break;
			case 11:
				printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
				break;
			case 12:
				printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
				break;
		}
	}	else if (device_type == 2){
	
		printf("20 for battery drains fast  21 for No signal  22 for touchscreen not responsive ");
		scanf("%d", &symptoms);
		switch(symptoms){
		
			case 20:
				printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
				break;
			case 21:
				printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
				break;
			case 22:
				printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
				break;
		}
		}else if (device_type == 3){
			printf("30 No internet, 31 wifi signal weak, 32 device can not connect ");
			scanf("%d", &symptoms);
			switch(symptoms){
			case 30:
				printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
				break;
			case 31:
				printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
				break;
			case 32:
				printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
				break;
		}
		}
		
		
}
