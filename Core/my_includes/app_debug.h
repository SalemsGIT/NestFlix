/*
 * app_debug.h
 *
 *  Created on: Jul 2, 2025
 *      Author: salem
 */


#ifndef __APP_DEBUG_H
#define __APP_DEBUG_H

#include <stdint.h>
#include <stdio.h>
#include "app_debug.h"

#include "main.h"
// Définition des niveaux de logs
typedef enum {
    DEBUG_INFO,
    DEBUG_WARN,
    DEBUG_ERROR
} DebugLevel;

// Fonctions principales
void debug_init(void);
void debug_log(const char* msg);
void debug_logf(const char* format, ...);
void debug_log_level(DebugLevel level, const char* msg);
void debug_logf_level(DebugLevel level, const char* format, ...);

// Macros rapides
#define LOGI(msg, ...) debug_logf("[INFO] " msg, ##__VA_ARGS__)
#define LOGW(msg, ...) debug_logf("[WARN] " msg, ##__VA_ARGS__)
#define LOGE(msg, ...) debug_logf("[ERROR] " msg, ##__VA_ARGS__)


#endif // __APP_DEBUG_H
