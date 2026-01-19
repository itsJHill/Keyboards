# No pointers in this build
# POINTING_DEVICE_DRIVER = analog_joystick
POINTING_DEVICE_ENABLE = no
POINTING_DEVICE_DRIVER_ENABLE = no
OLED_ENABLE = yes

SRC += lib/oled.c

# markstos: for combos!
COMBO_ENABLE = yes

# IT's enabled in the parent so has to explicitly disabled.
MOUSEKEY_ENABLE = no

# markstos: enable media keys
EXTRAKEY_ENABLE = yes
AUDIO_ENABLE = no
