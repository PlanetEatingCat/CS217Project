// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), assignment #4, Static
// Array List
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

// Implementation of Status class

#include "status.h"

#include <string>

namespace snhu {

Status::Status() : code_(StatusCode::kOk), message_("") {}

Status::Status(StatusCode code, const std::string& message)
    : code_(code), message_(message) {}

bool Status::Ok() const { return code_ == StatusCode::kOk; }

StatusCode Status::Code() const { return code_; }

const std::string& Status::Message() const { return message_; }

}  // namespace snhu
