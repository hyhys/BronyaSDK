#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/aa/AABB.h"

namespace SWRT {
namespace offsets {
struct BVH2__AABBWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39084u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AABB = 0x0u;
    static constexpr ::std::size_t kField_Index = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BVH2__AABBWrap_TypeDefinitionIndex = 39084u;
#pragma pack(push, 1)
struct BVH2__AABBWrap {
    ::SWRT::AABB AABB; // 0x0
    ::System::Int32 Index; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BVH2__AABBWrap) == 0x1C, "BVH2__AABBWrap size mismatch");
static_assert(offsetof(BVH2__AABBWrap, AABB) == 0x0, "BVH2__AABBWrap.AABB offset mismatch");
static_assert(offsetof(BVH2__AABBWrap, Index) == 0x18, "BVH2__AABBWrap.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SWRT
