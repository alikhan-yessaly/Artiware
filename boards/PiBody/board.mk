# Firmware version string: REPL banner, sys.version and os.uname().version.
# One version for all BLE boards; the release tag must equal it.
FW_VERSION := $(shell cat $(BOARD_DIR)/../../ble/VERSION)
# MicroPython release the patches in patches/ apply to (make mp-prepare).
MP_TAG := v1.29.0
