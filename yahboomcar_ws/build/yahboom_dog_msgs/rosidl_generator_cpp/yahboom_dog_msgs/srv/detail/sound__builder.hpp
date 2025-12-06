// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from yahboom_dog_msgs:srv/Sound.idl
// generated code does not contain a copyright notice

#ifndef YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__BUILDER_HPP_
#define YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "yahboom_dog_msgs/srv/detail/sound__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace yahboom_dog_msgs
{

namespace srv
{

namespace builder
{

class Init_Sound_Request_value
{
public:
  Init_Sound_Request_value()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::yahboom_dog_msgs::srv::Sound_Request value(::yahboom_dog_msgs::srv::Sound_Request::_value_type arg)
  {
    msg_.value = std::move(arg);
    return std::move(msg_);
  }

private:
  ::yahboom_dog_msgs::srv::Sound_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::yahboom_dog_msgs::srv::Sound_Request>()
{
  return yahboom_dog_msgs::srv::builder::Init_Sound_Request_value();
}

}  // namespace yahboom_dog_msgs


namespace yahboom_dog_msgs
{

namespace srv
{

namespace builder
{

class Init_Sound_Response_message
{
public:
  explicit Init_Sound_Response_message(::yahboom_dog_msgs::srv::Sound_Response & msg)
  : msg_(msg)
  {}
  ::yahboom_dog_msgs::srv::Sound_Response message(::yahboom_dog_msgs::srv::Sound_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::yahboom_dog_msgs::srv::Sound_Response msg_;
};

class Init_Sound_Response_success
{
public:
  Init_Sound_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Sound_Response_message success(::yahboom_dog_msgs::srv::Sound_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_Sound_Response_message(msg_);
  }

private:
  ::yahboom_dog_msgs::srv::Sound_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::yahboom_dog_msgs::srv::Sound_Response>()
{
  return yahboom_dog_msgs::srv::builder::Init_Sound_Response_success();
}

}  // namespace yahboom_dog_msgs

#endif  // YAHBOOM_DOG_MSGS__SRV__DETAIL__SOUND__BUILDER_HPP_
