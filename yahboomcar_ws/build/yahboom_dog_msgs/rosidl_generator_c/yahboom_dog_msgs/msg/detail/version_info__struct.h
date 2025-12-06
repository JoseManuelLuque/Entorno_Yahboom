// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from yahboom_dog_msgs:msg/VersionInfo.idl
// generated code does not contain a copyright notice

#ifndef YAHBOOM_DOG_MSGS__MSG__DETAIL__VERSION_INFO__STRUCT_H_
#define YAHBOOM_DOG_MSGS__MSG__DETAIL__VERSION_INFO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'hardware'
// Member 'firmware'
// Member 'software'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/VersionInfo in the package yahboom_dog_msgs.
/**
  * Messages
 */
typedef struct yahboom_dog_msgs__msg__VersionInfo
{
  /// <yyyy>.<mm>.<dd>        : hardware version of Turtlebot3 (ex. 2017.05.23)
  rosidl_runtime_c__String hardware;
  /// <major>.<minor>.<patch> : firmware version of OpenCR
  rosidl_runtime_c__String firmware;
  /// <major>.<minor>.<patch> : software version of Turtlebot3 ROS packages
  rosidl_runtime_c__String software;
} yahboom_dog_msgs__msg__VersionInfo;

// Struct for a sequence of yahboom_dog_msgs__msg__VersionInfo.
typedef struct yahboom_dog_msgs__msg__VersionInfo__Sequence
{
  yahboom_dog_msgs__msg__VersionInfo * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} yahboom_dog_msgs__msg__VersionInfo__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // YAHBOOM_DOG_MSGS__MSG__DETAIL__VERSION_INFO__STRUCT_H_
