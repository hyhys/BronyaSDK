#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapper__RTCIntersectContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48897u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flags = 0x0u;
    static constexpr ::std::size_t kField_filter = 0x8u;
    static constexpr ::std::size_t kField_userRayExt = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapper__RTCIntersectContext_TypeDefinitionIndex = 48897u;
#pragma pack(push, 1)
struct EmbreeWrapper__RTCIntersectContext {
    ::System::UInt32 flags; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::IntPtr filter; // 0x8
    ::System::IntPtr userRayExt; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapper__RTCIntersectContext) == 0x18, "EmbreeWrapper__RTCIntersectContext size mismatch");
static_assert(offsetof(EmbreeWrapper__RTCIntersectContext, flags) == 0x0, "EmbreeWrapper__RTCIntersectContext.flags offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCIntersectContext, filter) == 0x8, "EmbreeWrapper__RTCIntersectContext.filter offset mismatch");
static_assert(offsetof(EmbreeWrapper__RTCIntersectContext, userRayExt) == 0x10, "EmbreeWrapper__RTCIntersectContext.userRayExt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
