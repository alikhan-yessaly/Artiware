# Plain Raspberry Pi Pico W with the BLE REPL: stock Wi-Fi and Bluetooth
# libraries, no PiBody modules.
include("$(PORT_DIR)/boards/manifest.py")

require("bundle-networking")

# Bluetooth
require("aioble")

# BLE IDE boot control, shared with PiBody (ble/_bleboot.py)
module("_bleboot.py", base_path="../../ble")
