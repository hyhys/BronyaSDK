#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Embree {
namespace offsets {
struct EmbreeWrapperUnsafe__RTCIntersectArguments_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48904u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_flags = 0x0u;
    static constexpr ::std::size_t kField_feature_mask = 0x4u;
    static constexpr ::std::size_t kField_context = 0x8u;
    static constexpr ::std::size_t kField_filter = 0x10u;
    static constexpr ::std::size_t kField_intersect = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmbreeWrapperUnsafe__RTCIntersectArguments_TypeDefinitionIndex = 48904u;
#pragma pack(push, 1)
struct EmbreeWrapperUnsafe__RTCIntersectArguments {
    ::System::UInt32 flags; // 0x0
    ::System::UInt32 feature_mask; // 0x4
    ::System::IntPtr context; // 0x8
    ::System::IntPtr filter; // 0x10
    ::System::IntPtr intersect; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmbreeWrapperUnsafe__RTCIntersectArguments) == 0x20, "EmbreeWrapperUnsafe__RTCIntersectArguments size mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCIntersectArguments, flags) == 0x0, "EmbreeWrapperUnsafe__RTCIntersectArguments.flags offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCIntersectArguments, feature_mask) == 0x4, "EmbreeWrapperUnsafe__RTCIntersectArguments.feature_mask offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCIntersectArguments, context) == 0x8, "EmbreeWrapperUnsafe__RTCIntersectArguments.context offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCIntersectArguments, filter) == 0x10, "EmbreeWrapperUnsafe__RTCIntersectArguments.filter offset mismatch");
static_assert(offsetof(EmbreeWrapperUnsafe__RTCIntersectArguments, intersect) == 0x18, "EmbreeWrapperUnsafe__RTCIntersectArguments.intersect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Embree
