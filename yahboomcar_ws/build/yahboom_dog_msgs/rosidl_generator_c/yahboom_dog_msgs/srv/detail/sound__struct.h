// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from yahboom_dog_msgs:srv/Sound.idl
// generated code does not contain a copyright notice

#ifndef YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__STRUCT_H_
#define YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/Sound in the package yahboom_dog_msgs.
typedef struct yahboom_dog_msgs__srv__Sound_Request
{
  uint8_t value;
} yahboom_dog_msgs__srv__Sound_Request;

// Struct for a sequence of yahboom_dog_msgs__srv__Sound_Request.
typedef struct yahboom_dog_msgs__srv__Sound_Request__Sequence
{
  yahboom_dog_msgs__srv__Sound_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} yahboom_dog_msgs__srv__Sound_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/Sound in the package yahboom_dog_msgs.
typedef struct yahboom_dog_msgs__srv__Sound_Response
{
  bool success;
  rosidl_runtime_c__String message;
} yahboom_dog_msgs__srv__Sound_Response;

// Struct for a sequence of yahboom_dog_msgs__srv__Sound_Response.
typedef struct yahboom_dog_msgs__srv__Sound_Response__Sequence
{
  yahboom_dog_msgs__srv__Sound_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} yahboom_dog_msgs__srv__Sound_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__STRUCT_H_
