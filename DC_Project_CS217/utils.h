#ifndef UTILS_H
#define UTILS_H

namespace snhu {
namespace utils {

float ToDegrees(float radians);
float ToRadians(float degrees);
// Ensures that the value the user enters is a valid integer
int GetValidInteger(const std::string& prompt = "Enter an integer: ");

}  // namespace utils
}  // namespace snhu

#endif  // UTILS_H