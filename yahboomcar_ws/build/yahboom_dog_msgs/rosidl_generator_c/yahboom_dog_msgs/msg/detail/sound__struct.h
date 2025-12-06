// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from yahboom_dog_msgs:msg/Sound.idl
// generated code does not contain a copyright notice

#ifndef YAHBOOM_DOG_MSGS__MSG__DETAIL__SOUND__STRUCT_H_
#define YAHBOOM_DOG_MSGS__MSG__DETAIL__SOUND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Constant 'OFF'.
enum
{
  yahboom_dog_msgs__msg__Sound__OFF = 0
};

/// Constant 'ON'.
enum
{
  yahboom_dog_msgs__msg__Sound__ON = 1
};

/// Constant 'LOW_BATTERY'.
enum
{
  yahboom_dog_msgs__msg__Sound__LOW_BATTERY = 2
};

/// Constant 'ERROR'.
enum
{
  yahboom_dog_msgs__msg__Sound__ERROR = 3
};

/// Constant 'BUTTON1'.
enum
{
  yahboom_dog_msgs__msg__Sound__BUTTON1 = 4
};

/// Constant 'BUTTON2'.
enum
{
  yahboom_dog_msgs__msg__Sound__BUTTON2 = 5
};

/// Struct defined in msg/Sound in the package yahboom_dog_msgs.
/**
  * CONSTANTS
 */
typedef struct yahboom_dog_msgs__msg__Sound
{
  /// Messages
  uint8_t value;
} yahboom_dog_msgs__msg__Sound;

// Struct for a sequence of yahboom_dog_msgs__msg__Sound.
typedef struct yahboom_dog_msgs__msg__Sound__Sequence
{
  yahboom_dog_msgs__msg__Sound * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} yahboom_dog_msgs__msg__Sound__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // YAHBOOM_DOG_MSGS__MSG__DETAIL__SOUND__STRUCT_H_
