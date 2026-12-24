#include <string.h>
#include <unistd.h>

#include "dsa/circular_buffer.h"
#include "types.h"

void circular_buffer_init(circular_buffer_t* cb) {
  cb->head = 0;
  cb->tail = 0;
  cb->count = 0;
  memset(cb, 0, sizeof(*cb));
}

inline bool circular_buffer_is_full(circular_buffer_t* cb) {
  return cb->count == CIRCULAR_BUFFER_SIZE;
}
inline bool circular_buffer_is_empty(circular_buffer_t* cb) {
  return cb->count == 0;
}

is_ok circular_buffer_push(circular_buffer_t* cb, any data) {
  if (cb->count == CIRCULAR_BUFFER_SIZE || !data || circular_buffer_is_full(cb))
    return FALSE;

  cb->buffer[cb->head] = data;
  cb->head = (cb->head + 1) % CIRCULAR_BUFFER_SIZE;
  cb->count++;
  return TRUE;
}

any circular_buffer_pop(circular_buffer_t* cb) {
  if (!cb->count || circular_buffer_is_empty(cb)) return NULL;

  any c = cb->buffer[cb->tail];
  cb->tail = (cb->tail + 1) % CIRCULAR_BUFFER_SIZE;
  cb->count--;
  return c;
}

any circular_buffer_peek(circular_buffer_t* cb) {
  if (cb->count == 0) return NULL;
  return cb->buffer[cb->tail];
}
