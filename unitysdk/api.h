#pragma once
#include <array>
#include <cstddef>
#include <cstdint>
#include <string_view>

namespace sdk_studio {
struct Field {
    std::string_view name, type;
    bool is_static, is_literal;
    std::string_view value;
    bool has_value;
    std::int32_t offset = -1;
    bool is_public = false;
};
struct Method {
    std::string_view name, result, parameters;
    bool is_static;
    std::uint64_t rva = 0;
    std::int32_t slot = -1;
    bool is_public = false;
};
struct EnumValue { std::string_view name, value; };

template<class T>
[[nodiscard]] constexpr const Field* find_field(std::string_view name) noexcept {
    for (const auto& field : T::fields)
        if (field.name == name) return &field;
    return nullptr;
}
template<class T>
[[nodiscard]] constexpr const Method* find_method(std::string_view name,
                                                  std::string_view parameters) noexcept {
    for (const auto& method : T::methods)
        if (method.name == name && method.parameters == parameters) return &method;
    return nullptr;
}
template<class T>
[[nodiscard]] constexpr const EnumValue* find_enum(std::string_view name) noexcept {
    for (const auto& value : T::values)
        if (value.name == name) return &value;
    return nullptr;
}
} // namespace sdk_studio