#ifndef SERVO_CONTROL_HPP
#define SERVO_CONTROL_HPP

#include "stm32f0xx_hal.h"

class ServoControl {
public:
    ServoControl(ADC_HandleTypeDef* hadc, GPIO_TypeDef* ra2_port, uint16_t ra2_pin,
                 GPIO_TypeDef* ra3_port, uint16_t ra3_pin);

    void actualizar();
    float getCorriente() const;
    float getPosicion() const;
    float getSetpoint() const;
    bool enEquilibrio() const;
    bool debeAbrir() const;
    bool debeCerrar() const;

private:
    ADC_HandleTypeDef* _hadc;
    GPIO_TypeDef* _ra2_port;
    uint16_t _ra2_pin;
    GPIO_TypeDef* _ra3_port;
    uint16_t _ra3_pin;

    uint16_t adc_corriente;
    uint16_t adc_posicion;
    uint16_t adc_setpoint;

    bool ra2;
    bool ra3;

    float adcToVoltage(uint16_t value) const;
};

#endif
