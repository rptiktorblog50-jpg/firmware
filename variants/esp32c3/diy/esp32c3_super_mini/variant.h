#ifndef _VARIANT_ESP32C3_SUPER_MINI_
#define _VARIANT_ESP32C3_SUPER_MINI_

#ifdef __cplusplus
extern "C" {
#endif

// I2C (Wire) & OLED 0.96"
#define WIRE_INTERFACES_COUNT (1)
#define I2C_SDA (8)
#define I2C_SCL (9)

#define USE_SSD1306

// Кнопка управления (GPIO1 + GND)
#define BUTTON_PIN (1)
#define BUTTON_NEED_PULLUP

// Отключаем встроенный светодиод, чтобы не конфликтовал с GPIO8
#undef LED_PIN

// LoRa SX1262 TCXO
#define USE_SX1262
#define SX126X_MAX_POWER 22

#define LORA_DIO0 RADIOLIB_NC
#define LORA_RESET (3)
#define LORA_DIO1 (10)
#define LORA_BUSY (2)
#define LORA_SCK (4)
#define LORA_MISO (5)
#define LORA_MOSI (6)
#define LORA_CS (7)
#define LORA_RXEN RADIOLIB_NC
#define LORA_TXEN RADIOLIB_NC

#define SX126X_CS LORA_CS
#define SX126X_DIO1 LORA_DIO1
#define SX126X_BUSY LORA_BUSY
#define SX126X_RESET LORA_RESET
#define SX126X_DIO2_AS_RF_SWITCH
#define SX126X_DIO3_TCXO_VOLTAGE (1.8)
#define TCXO_OPTIONAL

#ifdef __cplusplus
}
#endif

#endif
