
#include <stdio.h>
#include <zephyr/kernel.h>

#include <zephyr/drivers/gpio.h>
#include <zephyr/drivers/sensor.h>

#define SLEEP_TIME_MS 1000

static const struct gpio_dt_spec LED = GPIO_DT_SPEC_GET(DT_ALIAS(led0), gpios);

int main() {
    int ret = 0;
    bool led_state = true;

    if (!gpio_is_ready_dt(&LED))
    {
        return -1;
    }

    ret = gpio_pin_configure_dt(&LED, GPIO_OUTPUT_ACTIVE);
    if (ret < 0)
    {
        return -2;
    }

    while (1)
    {
        ret = gpio_pin_toggle_dt(&LED);
        if (ret < 0)
        {
            return -3;
        }

        led_state = !led_state;
        printk("LED State is: %s\n", led_state ? "ON" : "OFF");
        k_msleep(SLEEP_TIME_MS);
    }

    return 0;
}
