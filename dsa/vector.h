#ifndef _CITADEL_VECTOR_H
#define _CITADEL_VECTOR_H

#include <stddef.h>

#include "../citadel_types.h"

typedef struct {
  size_t cap;
  size_t len;
  any* data;
} vector_t;

is_ok vector_init(vector_t* v);
is_ok vector_append(vector_t* v, any item);
inline any vector_at(vector_t* v, size_t index);
any vector_pop(vector_t* v);
is_ok vector_push(vector_t* v, any item);
void vector_free(vector_t* v);

#endif
