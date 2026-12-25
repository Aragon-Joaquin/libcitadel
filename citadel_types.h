
#ifndef _CITADEL_TYPE_H
#define _CITADEL_TYPE_H

typedef void* any;

typedef enum { FALSE, TRUE } bool;

// a more explicit "did it work?"
typedef bool is_ok;

// same as a bool but maybe its more like a "idc" option
// useful for default option structs
typedef enum { T_FALSE, T_TRUE, T_MAYBE } ternary_bool;

#endif /* ifndef _CITADEL_TYPE */
