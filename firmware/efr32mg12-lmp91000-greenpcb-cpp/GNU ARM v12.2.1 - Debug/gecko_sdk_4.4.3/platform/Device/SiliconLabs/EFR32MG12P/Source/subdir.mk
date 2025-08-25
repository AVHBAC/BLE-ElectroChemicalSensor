################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk/platform/Device/SiliconLabs/EFR32MG12P/Source/startup_efr32mg12p.c \
C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk/platform/Device/SiliconLabs/EFR32MG12P/Source/system_efr32mg12p.c 

OBJS += \
./gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/startup_efr32mg12p.o \
./gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/system_efr32mg12p.o 

C_DEPS += \
./gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/startup_efr32mg12p.d \
./gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/system_efr32mg12p.d 


# Each subdirectory must supply rules for building sources it contributes
gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/startup_efr32mg12p.o: C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk/platform/Device/SiliconLabs/EFR32MG12P/Source/startup_efr32mg12p.c gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GNU ARM C Compiler'
	arm-none-eabi-gcc -g -gdwarf-2 -mcpu=cortex-m4 -mthumb -std=c99 '-DDEBUG=1' '-DDEBUG_EFM=1' '-DEFR32MG12P433F1024GM48=1' '-DSL_COMPONENT_CATALOG_PRESENT=1' -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp\config" -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp\autogen" -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/Device/SiliconLabs/EFR32MG12P/Include" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/common/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/CMSIS/Core/Include" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/driver/debug/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/device_init/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/dmadrv/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/common/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emlib/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/iostream/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/common/toolchain/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/system/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/sleeptimer/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/spidrv/inc" -Os -Wall -Wextra -mno-sched-prolog -fno-builtin -ffunction-sections -fdata-sections -imacrossl_gcc_preinclude.h -mfpu=fpv4-sp-d16 -mfloat-abi=softfp --specs=nano.specs -c -fmessage-length=0 -MMD -MP -MF"gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/startup_efr32mg12p.d" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '

gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/system_efr32mg12p.o: C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk/platform/Device/SiliconLabs/EFR32MG12P/Source/system_efr32mg12p.c gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GNU ARM C Compiler'
	arm-none-eabi-gcc -g -gdwarf-2 -mcpu=cortex-m4 -mthumb -std=c99 '-DDEBUG=1' '-DDEBUG_EFM=1' '-DEFR32MG12P433F1024GM48=1' '-DSL_COMPONENT_CATALOG_PRESENT=1' -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp\config" -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp\autogen" -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/Device/SiliconLabs/EFR32MG12P/Include" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/common/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/CMSIS/Core/Include" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/driver/debug/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/device_init/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/dmadrv/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/common/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emlib/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/iostream/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/common/toolchain/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/system/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/sleeptimer/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/spidrv/inc" -Os -Wall -Wextra -mno-sched-prolog -fno-builtin -ffunction-sections -fdata-sections -imacrossl_gcc_preinclude.h -mfpu=fpv4-sp-d16 -mfloat-abi=softfp --specs=nano.specs -c -fmessage-length=0 -MMD -MP -MF"gecko_sdk_4.4.3/platform/Device/SiliconLabs/EFR32MG12P/Source/system_efr32mg12p.d" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


