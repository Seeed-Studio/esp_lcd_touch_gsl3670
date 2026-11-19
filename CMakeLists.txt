idf_component_register(SRCS "esp_lcd_touch_gsl3670.c"
                            "gsl_point_id.c"
                            "firmware/gsl3670_firmware.c"
                    INCLUDE_DIRS "include" "firmware"
                    REQUIRES "esp_lcd_touch" "esp_lcd" "esp_driver_gpio")