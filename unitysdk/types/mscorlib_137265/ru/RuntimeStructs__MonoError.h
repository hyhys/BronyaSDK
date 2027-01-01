#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono {
namespace offsets {
struct RuntimeStructs__MonoError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_error_code = 0x0u;
    static constexpr ::std::size_t kField_hidden_0 = 0x2u;
    static constexpr ::std::size_t kField_hidden_1 = 0x8u;
    static constexpr ::std::size_t kField_hidden_2 = 0x10u;
    static constexpr ::std::size_t kField_hidden_3 = 0x18u;
    static constexpr ::std::size_t kField_hidden_4 = 0x20u;
    static constexpr ::std::size_t kField_hidden_5 = 0x28u;
    static constexpr ::std::size_t kField_hidden_6 = 0x30u;
    static constexpr ::std::size_t kField_hidden_7 = 0x38u;
    static constexpr ::std::size_t kField_hidden_8 = 0x40u;
    static constexpr ::std::size_t kField_hidden_11 = 0x48u;
    static constexpr ::std::size_t kField_hidden_12 = 0x50u;
    static constexpr ::std::size_t kField_hidden_13 = 0x58u;
    static constexpr ::std::size_t kField_hidden_14 = 0x60u;
    static constexpr ::std::size_t kField_hidden_15 = 0x68u;
    static constexpr ::std::size_t kField_hidden_16 = 0x70u;
    static constexpr ::std::size_t kField_hidden_17 = 0x78u;
    static constexpr ::std::size_t kField_hidden_18 = 0x80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeStructs__MonoError_TypeDefinitionIndex = 18u;
#pragma pack(push, 1)
struct RuntimeStructs__MonoError {
    ::System::UInt16 error_code; // 0x0
    ::System::UInt16 hidden_0; // 0x2
    ::std::uint8_t _pad_0x4[0x4];
    ::System::IntPtr hidden_1; // 0x8
    ::System::IntPtr hidden_2; // 0x10
    ::System::IntPtr hidden_3; // 0x18
    ::System::IntPtr hidden_4; // 0x20
    ::System::IntPtr hidden_5; // 0x28
    ::System::IntPtr hidden_6; // 0x30
    ::System::IntPtr hidden_7; // 0x38
    ::System::IntPtr hidden_8; // 0x40
    ::System::IntPtr hidden_11; // 0x48
    ::System::IntPtr hidden_12; // 0x50
    ::System::IntPtr hidden_13; // 0x58
    ::System::IntPtr hidden_14; // 0x60
    ::System::IntPtr hidden_15; // 0x68
    ::System::IntPtr hidden_16; // 0x70
    ::System::IntPtr hidden_17; // 0x78
    ::System::IntPtr hidden_18; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeStructs__MonoError) == 0x88, "RuntimeStructs__MonoError size mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, error_code) == 0x0, "RuntimeStructs__MonoError.error_code offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_0) == 0x2, "RuntimeStructs__MonoError.hidden_0 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_1) == 0x8, "RuntimeStructs__MonoError.hidden_1 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_2) == 0x10, "RuntimeStructs__MonoError.hidden_2 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_3) == 0x18, "RuntimeStructs__MonoError.hidden_3 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_4) == 0x20, "RuntimeStructs__MonoError.hidden_4 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_5) == 0x28, "RuntimeStructs__MonoError.hidden_5 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_6) == 0x30, "RuntimeStructs__MonoError.hidden_6 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_7) == 0x38, "RuntimeStructs__MonoError.hidden_7 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_8) == 0x40, "RuntimeStructs__MonoError.hidden_8 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_11) == 0x48, "RuntimeStructs__MonoError.hidden_11 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_12) == 0x50, "RuntimeStructs__MonoError.hidden_12 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_13) == 0x58, "RuntimeStructs__MonoError.hidden_13 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_14) == 0x60, "RuntimeStructs__MonoError.hidden_14 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_15) == 0x68, "RuntimeStructs__MonoError.hidden_15 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_16) == 0x70, "RuntimeStructs__MonoError.hidden_16 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_17) == 0x78, "RuntimeStructs__MonoError.hidden_17 offset mismatch");
static_assert(offsetof(RuntimeStructs__MonoError, hidden_18) == 0x80, "RuntimeStructs__MonoError.hidden_18 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
