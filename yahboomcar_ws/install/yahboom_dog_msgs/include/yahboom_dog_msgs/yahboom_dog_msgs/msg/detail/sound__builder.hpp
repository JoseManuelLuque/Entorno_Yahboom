// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from yahboom_dog_msgs:msg/Sound.idl
// generated code does not contain a copyright notice

#ifndef YAHBOOM_DOG_MSGS__MSG__DETAIL__SOUND__BUILDER_HPP_
#define YAHBOOM_DOG_MSGS__MSG__DETAIL__SOUND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "yahboom_dog_msgs/msg/detail/sound__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace yahboom_dog_msgs
{

namespace msg
{

namespace builder
{

class Init_Sound_value
{
public:
  Init_Sound_value()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::yahboom_dog_msgs::msg::Sound value(::yahboom_dog_msgs::msg::Sound::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::yahboom_dog_msgs::msg::Sound msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::yahboom_dog_msgs::msg::Sound>()
{
  return yahboom_dog_msgs::msg::builder::Init_Sound_value();
}

}  // namespace yahboom_dog_msgs

#endif  // YAHBOOM_DOG_MSGS__MSG__DETAIL__SOUND__BUILDER_HPP_
