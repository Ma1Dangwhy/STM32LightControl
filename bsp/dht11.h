#ifndef INC_DHT11_H_
#define INC_DHT11_H_

#include "bsp_system.h"



uint8_t dht11_init (void);
uint8_t dht11_read_data(uint8_t *temp,uint8_t *humi);

#endif /* INC_DHT11_H_ */

