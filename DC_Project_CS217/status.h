// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), assignment #4, Static
// Array List
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

// A status class to wrap information about a function call.
// Used because the google c++ style doc does not allow exceptions.
// Includes the status code which is the equivalent of c++ exception types,
// and the message.

#ifndef SNHU_STATUS_H_
#define SNHU_STATUS_H_

#include <string>

namespace snhu {

enum class StatusCode { kOk, kInvalidArgument, kOutOfRange, kLengthError };

class Status {
 public:
  // Default constructor creates an OK status, can be used to easily return a no
  // error status.
  Status();

  Status(StatusCode code, const std::string& message);

  bool Ok() const;

  StatusCode Code() const;

  const std::string& Message() const;

 private:
  StatusCode code_;
  std::string message_;
};

}  // namespace snhu

#endif  // SNHU_STATUS_H_