// Board and hardware specific configuration
// Copy of ports/rp2/boards/RPI_PICO_W with the BLE IDE additions (SPEC 5.1).
#define MICROPY_HW_BOARD_NAME                   "Raspberry Pi Pico W (BLE IDE)"

// Enable networking.
#define MICROPY_PY_NETWORK 1
#define MICROPY_PY_NETWORK_HOSTNAME_DEFAULT     "PicoW"

// CYW43 driver configuration.
#define CYW43_USE_SPI (1)
#define CYW43_LWIP (1)
#define CYW43_GPIO (1)
#define CYW43_SPI_PIO (1)

#define MICROPY_HW_PIN_EXT_COUNT    CYW43_WL_GPIO_COUNT

// If this returns true for a pin then its irq will not be disabled on a soft reboot
int mp_hal_is_pin_reserved(int n);
#define MICROPY_HW_PIN_RESERVED(i) mp_hal_is_pin_reserved(i)

// --- BLE IDE ---
// stdin ring shared by USB and the BLE terminal (raw-paste window is derived from it).
#define MICROPY_HW_STDIN_BUFFER_LEN             2048
#define MICROPY_PY_BLUETOOTH_DEFAULT_GAP_NAME   "PicoBLE"

// BLE terminal (firmware/modules/bleterm): stdio hooks, system ATT services,
// stack kept up across soft reset.
#define MICROPY_PY_BLETERM                      (1)
#define MICROPY_BOARD_START_SOFT_RESET() \
    do { extern void bleterm_soft_reset_begin(void); bleterm_soft_reset_begin(); } while (0)
