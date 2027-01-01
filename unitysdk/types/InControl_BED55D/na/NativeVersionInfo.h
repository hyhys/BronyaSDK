#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct NativeVersionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42505u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_major_ = 0x0u;
    static constexpr ::std::size_t kField_minor_ = 0x4u;
    static constexpr ::std::size_t kField_patch = 0x8u;
    static constexpr ::std::size_t kField_build = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeVersionInfo_TypeDefinitionIndex = 42505u;
#pragma pack(push, 1)
struct NativeVersionInfo {
    ::System::UInt32 major_; // 0x0
    ::System::UInt32 minor_; // 0x4
    ::System::UInt32 patch; // 0x8
    ::System::UInt32 build; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeVersionInfo) == 0x10, "NativeVersionInfo size mismatch");
static_assert(offsetof(NativeVersionInfo, major_) == 0x0, "NativeVersionInfo.major_ offset mismatch");
static_assert(offsetof(NativeVersionInfo, minor_) == 0x4, "NativeVersionInfo.minor_ offset mismatch");
static_assert(offsetof(NativeVersionInfo, patch) == 0x8, "NativeVersionInfo.patch offset mismatch");
static_assert(offsetof(NativeVersionInfo, build) == 0xC, "NativeVersionInfo.build offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
