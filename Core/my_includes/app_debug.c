/*
 * app_debug.c
 *
 *  Created on: Jul 2, 2025
 *      Author: salem
 */

#include "app_debug.h"
#include "usart.h"   // UART1 généré par CubeMX
#include <string.h>
#include <stdarg.h>
#include <stdio.h>

void debug_init(void) {
    // Ici tu peux tester si UART fonctionne
    debug_log("[DEBUG] UART debug initialized");
}

void debug_log(const char* msg) {
    HAL_UART_Transmit(&huart1, (uint8_t*)msg, strlen(msg), HAL_MAX_DELAY);
    const char* newline = "\r\n";
    HAL_UART_Transmit(&huart1, (uint8_t*)newline, 2, HAL_MAX_DELAY);
}

void debug_logf(const char* format, ...) {
    char buf[128];
    va_list args;
    va_start(args, format);
    vsnprintf(buf, sizeof(buf), format, args);
    va_end(args);
    debug_log(buf);
}

// --- Ajouts avec niveaux de logs ---
void debug_log_level(DebugLevel level, const char* msg) {
    const char* prefix;
    switch (level) {
        case DEBUG_INFO:  prefix = "[INFO] "; break;
        case DEBUG_WARN:  prefix = "[WARN] "; break;
        case DEBUG_ERROR: prefix = "[ERROR] "; break;
        default: prefix = ""; break;
    }

    HAL_UART_Transmit(&huart1, (uint8_t*)prefix, strlen(prefix), HAL_MAX_DELAY);
    HAL_UART_Transmit(&huart1, (uint8_t*)msg, strlen(msg), HAL_MAX_DELAY);
    const char* newline = "\r\n";
    HAL_UART_Transmit(&huart1, (uint8_t*)newline, 2, HAL_MAX_DELAY);
}

void debug_logf_level(DebugLevel level, const char* format, ...) {
    char buf[128];
    va_list args;
    va_start(args, format);
    vsnprintf(buf, sizeof(buf), format, args);
    va_end(args);

    debug_log_level(level, buf);
}
