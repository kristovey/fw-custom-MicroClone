#include "pch.h"
#include "board_overrides.h"

constexpr float batteryDividerCoefficient = (82.0f + 10.0f) / 10.0f;
static_assert(batteryDividerCoefficient == 9.2f);

Gpio getCommsLedPin() {
	return Gpio::Unassigned;
}

Gpio getRunningLedPin() {
	return Gpio::Unassigned;
}

Gpio getWarningLedPin() {
	return Gpio::Unassigned;
}

static void customBoardDefaultConfiguration() {
	engineConfiguration->injectionPins[0] = Gpio::D5;
	engineConfiguration->injectionPins[1] = Gpio::D4;
	engineConfiguration->ignitionPins[0] = Gpio::E2;
	engineConfiguration->triggerInputPins[0] = Gpio::B5;
	engineConfiguration->fuelPumpPin = Gpio::D8;

	engineConfiguration->map.sensor.hwChannel = EFI_ADC_14;
	engineConfiguration->afr.hwChannel = EFI_ADC_9;
	engineConfiguration->clt.adcChannel = EFI_ADC_15;
	engineConfiguration->iat.adcChannel = EFI_ADC_8;
	engineConfiguration->tps1_1AdcChannel = EFI_ADC_0;
	engineConfiguration->vbattAdcChannel = EFI_ADC_2;

	engineConfiguration->analogInputDividerCoefficient = 1.548f;
	engineConfiguration->vbattDividerCoeff = batteryDividerCoefficient;
	engineConfiguration->clt.config.bias_resistor = 2490;
	engineConfiguration->iat.config.bias_resistor = 2490;
}

void setup_custom_board_overrides() {
	custom_board_DefaultConfiguration = customBoardDefaultConfiguration;
}
