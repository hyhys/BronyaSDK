#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct ifa_ifu_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2945u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ifu_broadaddr = 0x0u;
    static constexpr ::std::size_t kField_ifu_dstaddr = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ifa_ifu_TypeDefinitionIndex = 2945u;
#pragma pack(push, 1)
struct ifa_ifu {
    ::System::IntPtr ifu_broadaddr; // 0x0
    [[nodiscard]] ::System::IntPtr& ifu_dstaddr() noexcept { return *reinterpret_cast<::System::IntPtr*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::System::IntPtr const& ifu_dstaddr() const noexcept { return *reinterpret_cast<::System::IntPtr const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ifa_ifu) == 0x8, "ifa_ifu size mismatch");
static_assert(offsetof(ifa_ifu, ifu_broadaddr) == 0x0, "ifa_ifu.ifu_broadaddr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
