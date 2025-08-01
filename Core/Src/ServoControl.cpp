#include "ServoControl.hpp"

ServoControl::ServoControl(ADC_HandleTypeDef* hadc, GPIO_TypeDef* ra2_port, uint16_t ra2_pin,
                           GPIO_TypeDef* ra3_port, uint16_t ra3_pin)
    : _hadc(hadc), _ra2_port(ra2_port), _ra2_pin(ra2_pin), _ra3_port(ra3_port), _ra3_pin(ra3_pin),
      adc_corriente(0), adc_posicion(0), adc_setpoint(0), ra2(false), ra3(false) {}

void ServoControl::actualizar() {
    HAL_ADC_Start(_hadc);
    HAL_ADC_PollForConversion(_hadc, HAL_MAX_DELAY);
    adc_corriente = HAL_ADC_GetValue(_hadc);

    HAL_ADC_Start(_hadc);
    HAL_ADC_PollForConversion(_hadc, HAL_MAX_DELAY);
    adc_posicion = HAL_ADC_GetValue(_hadc);

    HAL_ADC_Start(_hadc);
    HAL_ADC_PollForConversion(_hadc, HAL_MAX_DELAY);
    adc_setpoint = HAL_ADC_GetValue(_hadc);

    ra2 = HAL_GPIO_ReadPin(_ra2_port, _ra2_pin);
    ra3 = HAL_GPIO_ReadPin(_ra3_port, _ra3_pin);
}

float ServoControl::adcToVoltage(uint16_t value) const {
    return (3.3f * value) / 4095.0f;
}

float ServoControl::getCorriente() const {
    float v = adcToVoltage(adc_corriente);
    return v / 1.0f; // 1V/A en R22
}

float ServoControl::getPosicion() const {
    float v = adcToVoltage(adc_posicion);
    return (v / 3.0f) * 100.0f;
}

float ServoControl::getSetpoint() const {
    return adcToVoltage(adc_setpoint) * (32.0f / 10.0f);
}

bool ServoControl::enEquilibrio() const {
    return (ra3 && !ra2);
}

bool ServoControl::debeAbrir() const {
    return (ra3 && ra2);
}

bool ServoControl::debeCerrar() const {
    return (!ra3 && !ra2);
}
