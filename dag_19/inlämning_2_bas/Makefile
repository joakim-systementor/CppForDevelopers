# Kommandona ska komma från kursens fastställda avr-gcc-verktygskedja.
AVR_CXX = avr-g++
AVR_OBJCOPY = avr-objcopy
AVR_SIZE = avr-size
MCU = atmega328p
TARGET = firmware
CXXFLAGS = -mmcu=$(MCU) -DF_CPU=16000000UL -std=c++17 -Os -Wall -Wextra -fno-exceptions

.PHONY: all
all: build-avr/$(TARGET).hex
	$(AVR_SIZE) -A build-avr/$(TARGET).elf

build-avr/$(TARGET).elf: $(TARGET).cpp UnoBoard.hpp AlarmController.hpp Reading.hpp
	mkdir -p build-avr
	$(AVR_CXX) $(CXXFLAGS) -c $< -o build-avr/$(TARGET).o
	$(AVR_CXX) -mmcu=$(MCU) build-avr/$(TARGET).o -o $@

build-avr/$(TARGET).hex: build-avr/$(TARGET).elf
	$(AVR_OBJCOPY) -O ihex -R .eeprom $< $@
