################################################################################
# Automatically-generated file. Do not edit!
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
CPP_SRCS += \
../lmp91000/lmp91000.cpp 

OBJS += \
./lmp91000/lmp91000.o 

CPP_DEPS += \
./lmp91000/lmp91000.d 


# Each subdirectory must supply rules for building sources it contributes
lmp91000/lmp91000.o: ../lmp91000/lmp91000.cpp lmp91000/subdir.mk
	@echo 'Building file: $<'
	@echo 'Invoking: GNU ARM C++ Compiler'
	arm-none-eabi-g++ -g -gdwarf-2 -mcpu=cortex-m4 -mthumb -std=c++11 '-DDEBUG=1' '-DDEBUG_EFM=1' '-DEFR32MG12P433F1024GM48=1' '-DSL_COMPONENT_CATALOG_PRESENT=1' -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp\config" -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp\autogen" -I"C:\Users\Sigmond\SimplicityStudio\v5_workspace\efr32mg12-lmp91000-greenpcb-cpp" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/Device/SiliconLabs/EFR32MG12P/Include" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/common/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/CMSIS/Core/Include" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/driver/debug/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/device_init/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/dmadrv/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/common/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emlib/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/iostream/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/common/toolchain/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/system/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/service/sleeptimer/inc" -I"C:/Users/Sigmond/SimplicityStudio/SDKs/gecko_sdk//platform/emdrv/spidrv/inc" -Os -Wall -Wextra -mno-sched-prolog -fno-builtin -ffunction-sections -fdata-sections -imacrossl_gcc_preinclude.h -mfpu=fpv4-sp-d16 -mfloat-abi=softfp -fno-rtti -fno-exceptions --specs=nano.specs -c -fmessage-length=0 -MMD -MP -MF"lmp91000/lmp91000.d" -MT"$@" -o "$@" "$<"
	@echo 'Finished building: $<'
	@echo ' '


