// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from yahboom_dog_msgs:srv/Sound.idl
// generated code does not contain a copyright notice

#ifndef YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__TRAITS_HPP_
#define YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "yahboom_dog_msgs/srv/detail/sound__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace yahboom_dog_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const Sound_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: value
  {
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Sound_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: value
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "value: ";
    rosidl_generator_traits::value_to_yaml(msg.value, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Sound_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace yahboom_dog_msgs

namespace rosidl_generator_traits
{

[[deprecated("use yahboom_dog_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const yahboom_dog_msgs::srv::Sound_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  yahboom_dog_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use yahboom_dog_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const yahboom_dog_msgs::srv::Sound_Request & msg)
{
  return yahboom_dog_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<yahboom_dog_msgs::srv::Sound_Request>()
{
  return "yahboom_dog_msgs::srv::Sound_Request";
}

template<>
inline const char * name<yahboom_dog_msgs::srv::Sound_Request>()
{
  return "yahboom_dog_msgs/srv/Sound_Request";
}

template<>
struct has_fixed_size<yahboom_dog_msgs::srv::Sound_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<yahboom_dog_msgs::srv::Sound_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<yahboom_dog_msgs::srv::Sound_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace yahboom_dog_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const Sound_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Sound_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Sound_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace yahboom_dog_msgs

namespace rosidl_generator_traits
{

[[deprecated("use yahboom_dog_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const yahboom_dog_msgs::srv::Sound_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  yahboom_dog_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use yahboom_dog_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const yahboom_dog_msgs::srv::Sound_Response & msg)
{
  return yahboom_dog_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<yahboom_dog_msgs::srv::Sound_Response>()
{
  return "yahboom_dog_msgs::srv::Sound_Response";
}

template<>
inline const char * name<yahboom_dog_msgs::srv::Sound_Response>()
{
  return "yahboom_dog_msgs/srv/Sound_Response";
}

template<>
struct has_fixed_size<yahboom_dog_msgs::srv::Sound_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<yahboom_dog_msgs::srv::Sound_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<yahboom_dog_msgs::srv::Sound_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<yahboom_dog_msgs::srv::Sound>()
{
  return "yahboom_dog_msgs::srv::Sound";
}

template<>
inline const char * name<yahboom_dog_msgs::srv::Sound>()
{
  return "yahboom_dog_msgs/srv/Sound";
}

template<>
struct has_fixed_size<yahboom_dog_msgs::srv::Sound>
  : std::integral_constant<
    bool,
    has_fixed_size<yahboom_dog_msgs::srv::Sound_Request>::value &&
    has_fixed_size<yahboom_dog_msgs::srv::Sound_Response>::value
  >
{
};

template<>
struct has_bounded_size<yahboom_dog_msgs::srv::Sound>
  : std::integral_constant<
    bool,
    has_bounded_size<yahboom_dog_msgs::srv::Sound_Request>::value &&
    has_bounded_size<yahboom_dog_msgs::srv::Sound_Response>::value
  >
{
};

template<>
struct is_service<yahboom_dog_msgs::srv::Sound>
  : std::true_type
{
};

template<>
struct is_service_request<yahboom_dog_msgs::srv::Sound_Request>
  : std::true_type
{
};

template<>
struct is_service_response<yahboom_dog_msgs::srv::Sound_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__TRAITS_HPP_
