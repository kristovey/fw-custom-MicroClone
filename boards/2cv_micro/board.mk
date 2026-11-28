ifneq ($(PROJECT_CPU),simulator)
BOARDCPPSRC += \
    $(BOARD_DIR)/board_configuration.cpp \

endif

DDEFS += -DEFI_EMBED_INI_MSD=TRUE
DDEFS += -DHAL_USE_USB_MSD=TRUE
