# Minimal 3DS homebrew Makefile

ifeq ($(strip $(DEVKITPRO)),)
$(error Please set DEVKITPRO to your devkitPro installation directory)
endif

ifeq ($(strip $(DEVKITARM)),)
$(error Please set DEVKITARM to your devkitARM installation directory)
endif

include $(DEVKITPRO)/libctru/samples/Makefile
