#include "tasks.h"
#include <assert.h>
#include <stdio.h>

//#include "../boards/esp_wrover_kit_procpu.overlay"

/**
 * @brief TODO: Let LED blink for (roughly) delay_ms.
 *
 * @param led	    LED device.
 * @param delay_ms  Delay in milliseconds. Must be a multiple of
 *		    BLINK_PERIOD_MS.
 */
void useless_load(int task_id, const struct gpio_dt_spec *led, int32_t delay_ms)
{
	assert(delay_ms % BLINK_PERIOD_MS == 0 && BLINK_PERIOD_MS % 2 == 0);

	// Let LED blink for (roughly) delay_ms
	for (int32_t d = 0; d < delay_ms; d += BLINK_PERIOD_MS) {
		printf(" Task %d\n", task_id);

		/** Modify this method so that *led* is blinking while this loop is
		 * executed. Afterwards, the LED should be in the OFF state. */
		k_busy_wait(BLINK_PERIOD_MS * 1000);
	}
}

/**
 * @brief TODO: Implementation of the chatterbox task
 */
void chatterbox_task(struct task_params *params)
{
	/** Implement the chatterbox task for generic *task_params*.
	 * This consists of:
	 *  - Initializing the GPIO pin for params->led	
	 *  - Periodically executing the task by calling *useless_load*
	 *  - Suspending the task until the next cycle
	 */
	
	// static const struct gpio_dt_spec task1_led = GPIO_DT_SPEC_GET(DT_NODELABEL(task1_led), gpios);
	// static const struct gpio_dt_spec task2_led = GPIO_DT_SPEC_GET(DT_NODELABEL(task2_led), gpios);
	// static const struct gpio_dt_spec task3_led = GPIO_DT_SPEC_GET(DT_NODELABEL(task3_led), gpios);

	// gpio_pin_configure_dt(*gpio_dt_spec, 17);
	useless_load(params->task_id, params->led, params->execution_time_ms);
}

/** TODO: After correctly setting the GPIO assignments for
 * Task 2 and 3 in boards/esp_wrover_kit_procpu.overlay,
 * uncomment the following lines.
 */
//INITIALIZE_TASK(1);
// INITIALIZE_TASK(2);
// INITIALIZE_TASK(3);
