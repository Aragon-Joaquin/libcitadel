#ifndef _CITADEL_CIRCULAR_BUFFER_H
#define _CITADEL_CIRCULAR_BUFFER_H

#include <stddef.h>
#include <stdint.h>

#include "../citadel_types.h"

#define CIRCULAR_BUFFER_SIZE 100

typedef struct {
  any buffer[CIRCULAR_BUFFER_SIZE];
  uint16_t head;
  uint16_t tail;
  uint16_t count;
} circular_buffer_t;

void circular_buffer_init(circular_buffer_t* cb);
is_ok circular_buffer_push(circular_buffer_t* cb, any data);
any circular_buffer_pop(circular_buffer_t* cb);
any circular_buffer_peek(circular_buffer_t* cb);
bool circular_buffer_is_full(circular_buffer_t* cb);
bool circular_buffer_is_empty(circular_buffer_t* cb);
#endif
