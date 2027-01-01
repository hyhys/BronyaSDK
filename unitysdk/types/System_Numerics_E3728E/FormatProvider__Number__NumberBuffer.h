#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERBUFFER_GET_DIGITS_OFFSET UNITYSDK_OFFSET(0x9AD0)

namespace System::Globalization {
namespace offsets {
struct FormatProvider__Number__NumberBuffer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3847u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_precision = 0x0u;
    static constexpr ::std::size_t kField_scale = 0x4u;
    static constexpr ::std::size_t kField_sign = 0x8u;
    static constexpr ::std::size_t kField_overrideDigits = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_digits = 0x9AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FormatProvider__Number__NumberBuffer_TypeDefinitionIndex = 3847u;
#pragma pack(push, 1)
struct FormatProvider__Number__NumberBuffer {
    ::System::Int32 precision; // 0x0
    ::System::Int32 scale; // 0x4
    ::System::Boolean sign; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::System::Char* overrideDigits; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_digits = ::System::Char* (*)(void*, const ::MethodInfo*);
    struct Hook_get_digits { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_digits"; using Fn = Fn_get_digits; };
    ::System::Char* get_digits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERBUFFER_GET_DIGITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Char* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_FORMATPROVIDER_NUMBER_NUMBERBUFFER_GET_DIGITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FormatProvider__Number__NumberBuffer) == 0x18, "FormatProvider__Number__NumberBuffer size mismatch");
static_assert(offsetof(FormatProvider__Number__NumberBuffer, precision) == 0x0, "FormatProvider__Number__NumberBuffer.precision offset mismatch");
static_assert(offsetof(FormatProvider__Number__NumberBuffer, scale) == 0x4, "FormatProvider__Number__NumberBuffer.scale offset mismatch");
static_assert(offsetof(FormatProvider__Number__NumberBuffer, sign) == 0x8, "FormatProvider__Number__NumberBuffer.sign offset mismatch");
static_assert(offsetof(FormatProvider__Number__NumberBuffer, overrideDigits) == 0x10, "FormatProvider__Number__NumberBuffer.overrideDigits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
