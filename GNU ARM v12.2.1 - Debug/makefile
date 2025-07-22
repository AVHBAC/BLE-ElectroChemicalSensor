################################################################################
# Automatically-generated file. Do not edit!
################################################################################

-include ../makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include lmp91000/subdir.mk
-include gecko_sdk_4.4.3/platform/service/system/src/subdir.mk
-include gecko_sdk_4.4.3/platform/service/sleeptimer/src/subdir.mk
-include gecko_sdk_4.4.3/platform/service/iostream/src/subdir.mk
-include gecko_sdk_4.4.3/platform/service/device_init/src/subdir.mk
-include gecko_sdk_4.4.3/platform/emlib/src/subdir.mk
-include gecko_sdk_4.4.3/platform/emdrv/spidrv/src/subdir.mk
-include gecko_sdk_4.4.3/platform/emdrv/dmadrv/src/subdir.mk
-include gecko_sdk_4.4.3/platform/driver/debug/src/subdir.mk
-include gecko_sdk_4.4.3/platform/common/toolchain/src/subdir.mk
-include gecko_sdk_4.4.3/platform/common/src/subdir.mk
-include gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/subdir.mk
-include experiment/subdir.mk
-include autogen/subdir.mk
-include subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(CC_DEPS)),)
-include $(CC_DEPS)
endif
ifneq ($(strip $(C++_DEPS)),)
-include $(C++_DEPS)
endif
ifneq ($(strip $(CCM_DEPS)),)
-include $(CCM_DEPS)
endif
ifneq ($(strip $(C_UPPER_DEPS)),)
-include $(C_UPPER_DEPS)
endif
ifneq ($(strip $(CXX_DEPS)),)
-include $(CXX_DEPS)
endif
ifneq ($(strip $(CXXM_DEPS)),)
-include $(CXXM_DEPS)
endif
ifneq ($(strip $(C++M_DEPS)),)
-include $(C++M_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
ifneq ($(strip $(CPP_DEPS)),)
-include $(CPP_DEPS)
endif
endif

-include ../makefile.defs

OPTIONAL_TOOL_DEPS := \
$(wildcard ../makefile.defs) \
$(wildcard ../makefile.init) \
$(wildcard ../makefile.targets) \


BUILD_ARTIFACT_NAME := efr32mg12-lmp91000-greenpcb-cpp
BUILD_ARTIFACT_EXTENSION := axf
BUILD_ARTIFACT_PREFIX :=
BUILD_ARTIFACT := $(BUILD_ARTIFACT_PREFIX)$(BUILD_ARTIFACT_NAME)$(if $(BUILD_ARTIFACT_EXTENSION),.$(BUILD_ARTIFACT_EXTENSION),)

# Add inputs and outputs from these tool invocations to the build variables 

# All Target
all: main-build

# Main-build Target
main-build: efr32mg12-lmp91000-greenpcb-cpp.axf

# Tool invocations
efr32mg12-lmp91000-greenpcb-cpp.axf: $(OBJS) $(USER_OBJS) makefile objects.mk $(OPTIONAL_TOOL_DEPS)
	@echo 'Building target: $@'
	@echo 'Invoking: GNU ARM C++ Linker'
	arm-none-eabi-g++ -g -gdwarf-2 -mcpu=cortex-m4 -mthumb -T "C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp\autogen\linkerfile.ld" -Wl,--no-warn-rwx-segments -Xlinker -u_printf_float --specs=nosys.specs -Xlinker --gc-sections -Xlinker -Map="efr32mg12-lmp91000-greenpcb-cpp.map" -mfpu=fpv4-sp-d16 -mfloat-abi=softfp --specs=nano.specs -o efr32mg12-lmp91000-greenpcb-cpp.axf -Wl,--start-group "./app.o" "./main.o" "./autogen/sl_device_init_clocks.o" "./autogen/sl_event_handler.o" "./autogen/sl_iostream_handles.o" "./autogen/sl_spidrv_init.o" "./experiment/experiment.o" "./gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/startup_efr32mg12p.o" "./gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/system_efr32mg12p.o" "./gecko_sdk_4.4.3/platform/common/src/sl_assert.o" "./gecko_sdk_4.4.3/platform/common/src/sl_slist.o" "./gecko_sdk_4.4.3/platform/common/src/sl_string.o" "./gecko_sdk_4.4.3/platform/common/src/sl_syscalls.o" "./gecko_sdk_4.4.3/platform/common/toolchain/src/sl_memory.o" "./gecko_sdk_4.4.3/platform/driver/debug/src/sl_debug_swo.o" "./gecko_sdk_4.4.3/platform/emdrv/dmadrv/src/dmadrv.o" "./gecko_sdk_4.4.3/platform/emdrv/spidrv/src/spidrv.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_adc.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_cmu.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_core.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_emu.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_gpio.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_i2c.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_ldma.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_msc.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_rtcc.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_system.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_timer.o" "./gecko_sdk_4.4.3/platform/emlib/src/em_usart.o" "./gecko_sdk_4.4.3/platform/service/device_init/src/sl_device_init_dcdc_s1.o" "./gecko_sdk_4.4.3/platform/service/device_init/src/sl_device_init_emu_s1.o" "./gecko_sdk_4.4.3/platform/service/device_init/src/sl_device_init_nvic.o" "./gecko_sdk_4.4.3/platform/service/iostream/src/sl_iostream.o" "./gecko_sdk_4.4.3/platform/service/iostream/src/sl_iostream_retarget_stdio.o" "./gecko_sdk_4.4.3/platform/service/iostream/src/sl_iostream_stdlib_config.o" "./gecko_sdk_4.4.3/platform/service/iostream/src/sl_iostream_swo.o" "./gecko_sdk_4.4.3/platform/service/iostream/src/sl_iostream_uart.o" "./gecko_sdk_4.4.3/platform/service/iostream/src/sl_iostream_usart.o" "./gecko_sdk_4.4.3/platform/service/sleeptimer/src/sl_sleeptimer.o" "./gecko_sdk_4.4.3/platform/service/sleeptimer/src/sl_sleeptimer_hal_rtcc.o" "./gecko_sdk_4.4.3/platform/service/sleeptimer/src/sl_sleeptimer_hal_timer.o" "./gecko_sdk_4.4.3/platform/service/system/src/sl_system_init.o" "./gecko_sdk_4.4.3/platform/service/system/src/sl_system_process_action.o" "./lmp91000/lmp91000.o" -lstdc++ -lgcc -lc -lm -lnosys -Wl,--end-group -Wl,--start-group -lgcc -lc -lnosys -Wl,--end-group
	@echo 'Finished building target: $@'
	@echo ' '

	@echo 'Building out file: efr32mg12-lmp91000-greenpcb-cpp.out'
	arm-none-eabi-objcopy "efr32mg12-lmp91000-greenpcb-cpp.axf" "efr32mg12-lmp91000-greenpcb-cpp.out"
	@echo ' '

	@echo 'Building hex file: efr32mg12-lmp91000-greenpcb-cpp.hex'
	arm-none-eabi-objcopy -O ihex "efr32mg12-lmp91000-greenpcb-cpp.axf" "efr32mg12-lmp91000-greenpcb-cpp.hex"
	@echo ' '

	@echo 'Building bin file: efr32mg12-lmp91000-greenpcb-cpp.bin'
	arm-none-eabi-objcopy -O binary "efr32mg12-lmp91000-greenpcb-cpp.axf" "efr32mg12-lmp91000-greenpcb-cpp.bin"
	@echo ' '

	@echo 'Building s37 file: efr32mg12-lmp91000-greenpcb-cpp.s37'
	arm-none-eabi-objcopy -O srec "efr32mg12-lmp91000-greenpcb-cpp.axf" "efr32mg12-lmp91000-greenpcb-cpp.s37"
	@echo ' '

	@echo 'Running size tool'
	arm-none-eabi-size "efr32mg12-lmp91000-greenpcb-cpp.axf" -A
	@echo ' '

# Other Targets
clean:
	-@$(foreach FILE, $(CC_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C++_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CCM_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(EXECUTABLES), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(OBJS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C_UPPER_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CXX_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CXXM_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C++M_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(C_DEPS), $(shell $(RM) $(FILE)) )
	-@$(foreach FILE, $(CPP_DEPS), $(shell $(RM) $(FILE)) )
	-$(RM) efr32mg12-lmp91000-greenpcb-cpp.axf
	-@echo ' '

.PHONY: all clean dependents main-build

-include ../makefile.targets
