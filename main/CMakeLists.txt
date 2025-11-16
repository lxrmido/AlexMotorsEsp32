set(srcs
    main.c
    src/led.c
    src/motor.c
)

idf_component_register(SRCS ${srcs}
                       INCLUDE_DIRS ./include)
