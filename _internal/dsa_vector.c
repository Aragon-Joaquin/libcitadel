#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

#include "dsa/vector.h"
#define DEFAULT_CAP 10

is_ok vector_init(vector_t* v) {
  any* data = calloc(DEFAULT_CAP, sizeof(any));
  if (!data) return FALSE;

  v->cap = DEFAULT_CAP;
  v->len = 0;

  return TRUE;
}

is_ok vector_append(vector_t* v, any item) {
  if (!v) return FALSE;

  if (v->len >= v->cap) {
    size_t new_cap = (v->cap <= 0) ? DEFAULT_CAP : v->cap * 2;
    any* new_v = realloc(v->data, new_cap * sizeof(any));
    if (!new_v) return FALSE;
    v->data = new_v;
    v->cap = new_cap;
  }
  v->data[v->len++] = item;
  return TRUE;
}

inline any vector_at(vector_t* v, size_t index) {
  return !v || index >= v->len ? NULL : v->data[index];
}

any vector_pop(vector_t* v) {
  if (!v || !v->len) return NULL;

  any d = v->data[--v->len];
  v->data[v->len] = NULL;
  return d;
}

is_ok vector_push(vector_t* v, any item) {
  if (!v) return FALSE;
  if (!vector_append(v, item)) return FALSE;

  if (v->len <= 1) return TRUE;

  // [ 2, 3, 4, 5, 1]
  any aux = v->data[v->len - 1];
  for (size_t i = v->len - 1; i > 0; i--) {
    v->data[i] = v->data[i - 1];
  }

  // [ 2, 2, 3, 4, 5]
  v->data[0] = aux;

  return TRUE;
}

void vector_free(vector_t* v) {
  if (!v) return;
  free((void*)v->data);
}
