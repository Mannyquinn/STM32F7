################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

-include ../makefile.init

RM := rm -rf

# All of the sources participating in the build are defined here
-include sources.mk
-include Startup/subdir.mk
-include Src/subdir.mk
-include objects.mk

ifneq ($(MAKECMDGOALS),clean)
ifneq ($(strip $(S_DEPS)),)
-include $(S_DEPS)
endif
ifneq ($(strip $(S_UPPER_DEPS)),)
-include $(S_UPPER_DEPS)
endif
ifneq ($(strip $(C_DEPS)),)
-include $(C_DEPS)
endif
endif

-include ../makefile.defs

OPTIONAL_TOOL_DEPS := \
$(wildcard ../makefile.defs) \
$(wildcard ../makefile.init) \
$(wildcard ../makefile.targets) \


BUILD_ARTIFACT_NAME := TIM8 COMPLIMENTARY 20KHz PWM WITH DEADTIMNE
BUILD_ARTIFACT_EXTENSION := elf
BUILD_ARTIFACT_PREFIX :=
BUILD_ARTIFACT := $(BUILD_ARTIFACT_PREFIX)$(BUILD_ARTIFACT_NAME)$(if $(BUILD_ARTIFACT_EXTENSION),.$(BUILD_ARTIFACT_EXTENSION),)

# Add inputs and outputs from these tool invocations to the build variables 
EXECUTABLES += \
TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.elf \

MAP_FILES += \
TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.map \

SIZE_OUTPUT += \
default.size.stdout \

OBJDUMP_LIST += \
TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.list \


# All Target
all: main-build

# Main-build Target
main-build: TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.elf secondary-outputs

# Tool invocations
TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.elf TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.map: $(OBJS) $(USER_OBJS) C:\Users\USER\STM32CubeIDE\STM32_TRAINING_WORKSPACE\TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE\STM32F767ZITX_FLASH.ld makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-gcc -o "TIM8 COMPLIMENTARY 20KHz PWM WITH DEADTIMNE.elf" @"objects.list" $(USER_OBJS) $(LIBS) -mcpu=cortex-m7 -T"C:\Users\USER\STM32CubeIDE\STM32_TRAINING_WORKSPACE\TIM8 COMPLIMENTARY 20KHz PWM WITH DEADTIMNE\STM32F767ZITX_FLASH.ld" --specs=nosys.specs -Wl,-Map="TIM8 COMPLIMENTARY 20KHz PWM WITH DEADTIMNE.map" -Wl,--gc-sections -static --specs=nano.specs -mfpu=fpv5-d16 -mfloat-abi=hard -mthumb -Wl,--start-group -lc -lm -Wl,--end-group
	@echo 'Finished building target: $@'
	@echo ' '

default.size.stdout: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-size  $(EXECUTABLES)
	@echo 'Finished building: $@'
	@echo ' '

TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.list: $(EXECUTABLES) makefile objects.list $(OPTIONAL_TOOL_DEPS)
	arm-none-eabi-objdump -h -S $(EXECUTABLES) > "TIM8 COMPLIMENTARY 20KHz PWM WITH DEADTIMNE.list"
	@echo 'Finished building: $@'
	@echo ' '

# Other Targets
clean:
	-$(RM) TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.elf TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.list TIM8\ COMPLIMENTARY\ 20KHz\ PWM\ WITH\ DEADTIMNE.map TIM8\\ COMPLIMENTARY\\ 20KHz\\ PWM\\ WITH\\ DEADTIMNE.elf default.size.stdout
	-@echo ' '

secondary-outputs: $(SIZE_OUTPUT) $(OBJDUMP_LIST)

fail-specified-linker-script-missing:
	@echo 'Error: Cannot find the specified linker script. Check the linker settings in the build configuration.'
	@exit 2

warn-no-linker-script-specified:
	@echo 'Warning: No linker script specified. Check the linker settings in the build configuration.'

.PHONY: all clean dependents main-build fail-specified-linker-script-missing warn-no-linker-script-specified

-include ../makefile.targets
