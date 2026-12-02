include("$(PORT_DIR)/boards/manifest.py")

require("bundle-networking")

# Bluetooth
require("aioble")

# Custom frozen files
freeze("./modules")

# BLE IDE boot control, shared with PICOW_BLE (ble/_bleboot.py)
module("_bleboot.py", base_path="../../ble")

freeze("../_Extensions")