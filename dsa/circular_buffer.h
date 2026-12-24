#ifndef _CITADEL_CIRCULAR_BUFFER_H
#define _CITADEL_CIRCULAR_BUFFER_H

#include <stddef.h>
#include <stdint.h>

#include "../types.h"

#define CIRCULAR_BUFFER_SIZE 100

typedef struct {
  any buffer[CIRCULAR_BUFFER_SIZE];
  uint16_t head;
  uint16_t tail;
  uint16_t count;
} CircularBuffer;

void circular_buffer_init(CircularBuffer* cb);
is_ok circular_buffer_push(CircularBuffer* cb, any data);
any circular_buffer_pop(CircularBuffer* cb);
any circular_buffer_peek(CircularBuffer* cb);
bool circular_buffer_is_full(CircularBuffer* cb);
bool circular_buffer_is_empty(CircularBuffer* cb);
#endif
