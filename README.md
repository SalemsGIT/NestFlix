# 🐦 NestFlix V1

Projet personnel : Nichoir à oiseaux intelligent avec caméra, capteur de présence, SD, Wi-Fi/Bluetooth et servo pour nourrissage automatique.

## Matériel :
- STM32F746G-DISCO
- ESP32
- Capteur PIR
- Carte SD
- Servo moteur
- LEDs nocturnes
- Panneau solaire

## Structure logicielle :
- `app_camera.c/h` : gestion caméra
- `app_presence.c/h` : capteur de mouvement
- `app_sd.c/h` : enregistrement sur carte SD
- `app_servo.c/h` : ouverture du compartiment à graines
- `app_comm.c/h` : communication via ESP32 (Wi-Fi/BLE)

## Compilation :
Projet STM32CubeIDE + HAL + FreeRTOS

## Auteur :
SalemL- 2025
