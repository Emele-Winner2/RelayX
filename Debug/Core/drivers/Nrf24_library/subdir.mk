################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (12.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/drivers/Nrf24_library/NRF24.c \
../Core/drivers/Nrf24_library/NRF24_rx.c \
../Core/drivers/Nrf24_library/NRF24_tx.c 

OBJS += \
./Core/drivers/Nrf24_library/NRF24.o \
./Core/drivers/Nrf24_library/NRF24_rx.o \
./Core/drivers/Nrf24_library/NRF24_tx.o 

C_DEPS += \
./Core/drivers/Nrf24_library/NRF24.d \
./Core/drivers/Nrf24_library/NRF24_rx.d \
./Core/drivers/Nrf24_library/NRF24_tx.d 


# Each subdirectory must supply rules for building sources it contributes
Core/drivers/Nrf24_library/%.o Core/drivers/Nrf24_library/%.su Core/drivers/Nrf24_library/%.cyclo: ../Core/drivers/Nrf24_library/%.c Core/drivers/Nrf24_library/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F401xC -c -I../Core/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -I"C:/Users/Winner-Emele/STM32CubeIDE/workspace_1.17.0/RelayX/Core/config" -I"C:/Users/Winner-Emele/STM32CubeIDE/workspace_1.17.0/RelayX/Core/drivers/Audio_library" -I"C:/Users/Winner-Emele/STM32CubeIDE/workspace_1.17.0/RelayX/Core/drivers/Nrf24_library" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Core-2f-drivers-2f-Nrf24_library

clean-Core-2f-drivers-2f-Nrf24_library:
	-$(RM) ./Core/drivers/Nrf24_library/NRF24.cyclo ./Core/drivers/Nrf24_library/NRF24.d ./Core/drivers/Nrf24_library/NRF24.o ./Core/drivers/Nrf24_library/NRF24.su ./Core/drivers/Nrf24_library/NRF24_rx.cyclo ./Core/drivers/Nrf24_library/NRF24_rx.d ./Core/drivers/Nrf24_library/NRF24_rx.o ./Core/drivers/Nrf24_library/NRF24_rx.su ./Core/drivers/Nrf24_library/NRF24_tx.cyclo ./Core/drivers/Nrf24_library/NRF24_tx.d ./Core/drivers/Nrf24_library/NRF24_tx.o ./Core/drivers/Nrf24_library/NRF24_tx.su

.PHONY: clean-Core-2f-drivers-2f-Nrf24_library

