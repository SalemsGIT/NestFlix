/*
 * app_camera.c
 *
 *  Created on: Jul 2, 2025
 *      Author: salem
 */

#include "app_camera.h"
#include "stm32f7xx_hal.h"
#include "app_debug.h"

void app_camera_init(void){
    // Initialisation de la caméra (DCMI, configuration, etc.)

	  debug_log("Camera module initialized.");
}

void app_camera_loop(void) {

    // Capture d'image ou détection auto
	LOGI("Camera loop running (simulated photo capture)");
	LOGW("Battery low: %d%%", 15);
	LOGE("Camera failed to init!");

}
