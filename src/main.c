#include <zephyr/kernel.h>
#include <zephyr/logging/log.h>
#include <zephyr/bluetooth/bluetooth.h>

LOG_MODULE_REGISTER(discreta, LOG_LEVEL_INF);

int main(void)
{
    int err;

    LOG_INF("Discreta firmware starting...");

    err = bt_enable(NULL);
    if (err)
    {
        LOG_ERR("Bluetooth init failed (err %d)", err);
        return 0;
    }

    LOG_INF("Bluetooth initialized");

    while (1)
    {
        k_sleep(K_SECONDS(1));
    }
}
