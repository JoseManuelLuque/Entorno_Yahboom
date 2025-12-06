// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from yahboom_dog_msgs:srv/Dqn.idl
// generated code does not contain a copyright notice

#ifndef YAHBOOM_DOG_MSGS__SRV__DETAIL__DQN__BUILDER_HPP_
#define YAHBOOM_DOG_MSGS__SRV__DETAIL__DQN__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "yahboom_dog_msgs/srv/detail/dqn__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace yahboom_dog_msgs
{

namespace srv
{

namespace builder
{

class Init_Dqn_Request_init
{
public:
  explicit Init_Dqn_Request_init(::yahboom_dog_msgs::srv::Dqn_Request & msg)
  : msg_(msg)
  {}
  ::yahboom_dog_msgs::srv::Dqn_Request init(::yahboom_dog_msgs::srv::Dqn_Request::_init_type arg)
  {
    msg_.init = std::move(arg);
    return std::move(msg_);
  }

private:
  ::yahboom_dog_msgs::srv::Dqn_Request msg_;
};

class Init_Dqn_Request_action
{
public:
  Init_Dqn_Request_action()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Dqn_Request_init action(::yahboom_dog_msgs::srv::Dqn_Request::_action_type arg)
  {
    msg_.action = std::move(arg);
    return Init_Dqn_Request_init(msg_);
  }

private:
  ::yahboom_dog_msgs::srv::Dqn_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::yahboom_dog_msgs::srv::Dqn_Request>()
{
  return yahboom_dog_msgs::srv::builder::Init_Dqn_Request_action();
}

}  // namespace yahboom_dog_msgs


namespace yahboom_dog_msgs
{

namespace srv
{

namespace builder
{

class Init_Dqn_Response_done
{
public:
  explicit Init_Dqn_Response_done(::yahboom_dog_msgs::srv::Dqn_Response & msg)
  : msg_(msg)
  {}
  ::yahboom_dog_msgs::srv::Dqn_Response done(::yahboom_dog_msgs::srv::Dqn_Response::_done_type arg)
  {
    msg_.done = std::move(arg);
    return std::move(msg_);
  }

private:
  ::yahboom_dog_msgs::srv::Dqn_Response msg_;
};

class Init_Dqn_Response_reward
{
public:
  explicit Init_Dqn_Response_reward(::yahboom_dog_msgs::srv::Dqn_Response & msg)
  : msg_(msg)
  {}
  Init_Dqn_Response_done reward(::yahboom_dog_msgs::srv::Dqn_Response::_reward_type arg)
  {
    msg_.reward = std::move(arg);
    return Init_Dqn_Response_done(msg_);
  }

private:
  ::yahboom_dog_msgs::srv::Dqn_Response msg_;
};

class Init_Dqn_Response_state
{
public:
  Init_Dqn_Response_state()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Dqn_Response_reward state(::yahboom_dog_msgs::srv::Dqn_Response::_state_type arg)
  {
    msg_.state = std::move(arg);
    return Init_Dqn_Response_reward(msg_);
  }

private:
  ::yahboom_dog_msgs::srv::Dqn_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::yahboom_dog_msgs::srv::Dqn_Response>()
{
  return yahboom_dog_msgs::srv::builder::Init_Dqn_Response_state();
}

}  // namespace yahboom_dog_msgs

#endif  // YAHBOOM_DOG_MSGS__SRV__DETAIL__DQN__BUILDER_HPP_
