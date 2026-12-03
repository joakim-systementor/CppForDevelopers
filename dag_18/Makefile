AVR_CXX = avr-g++
AVR_OBJCOPY = avr-objcopy
AVR_SIZE = avr-size

MCU = atmega328p
CXXFLAGS = -mmcu=$(MCU) -DF_CPU=16000000UL -std=c++17 -Os -Wall -Wextra -fno-exceptions

# Skapa ett mål per .cpp-fil i katalogen.
TARGETS := $(basename $(notdir $(wildcard *.cpp)))
ELFS := $(addprefix build-avr/,$(addsuffix .elf,$(TARGETS)))
HEXS := $(addprefix build-avr/,$(addsuffix .hex,$(TARGETS)))

.PHONY: all clean
all: $(HEXS)

build-avr:
	mkdir -p $@

build-avr/%.o: %.cpp UnoBoard.hpp | build-avr
	$(AVR_CXX) $(CXXFLAGS) -c $< -o $@

build-avr/%.elf: build-avr/%.o
	$(AVR_CXX) -mmcu=$(MCU) $< -o $@
	$(AVR_SIZE) -A $@

build-avr/%.hex: build-avr/%.elf
	$(AVR_OBJCOPY) -O ihex -R .eeprom $< $@

clean:
	rm -rf build-avr
