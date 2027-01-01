#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SWRT {
namespace offsets {
struct BVH8__Decision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39098u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x0u;
    static constexpr ::std::size_t kField_DistributeLeft = 0x1u;
    static constexpr ::std::size_t kField_DistributeRight = 0x2u;
    static constexpr ::std::size_t kField_Cost = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH8__Decision_TypeDefinitionIndex = 39098u;
#pragma pack(push, 1)
struct BVH8__Decision {
    ::System::Byte Type; // 0x0
    ::System::Byte DistributeLeft; // 0x1
    ::System::Byte DistributeRight; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::System::Single Cost; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH8__Decision) == 0x8, "BVH8__Decision size mismatch");
static_assert(offsetof(BVH8__Decision, Type) == 0x0, "BVH8__Decision.Type offset mismatch");
static_assert(offsetof(BVH8__Decision, DistributeLeft) == 0x1, "BVH8__Decision.DistributeLeft offset mismatch");
static_assert(offsetof(BVH8__Decision, DistributeRight) == 0x2, "BVH8__Decision.DistributeRight offset mismatch");
static_assert(offsetof(BVH8__Decision, Cost) == 0x4, "BVH8__Decision.Cost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
