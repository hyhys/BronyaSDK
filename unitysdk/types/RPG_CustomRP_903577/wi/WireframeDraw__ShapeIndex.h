#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct WireframeDraw__ShapeIndex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39525u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_offset = 0x0u;
    static constexpr ::std::size_t kField_instanceCount = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WireframeDraw__ShapeIndex_TypeDefinitionIndex = 39525u;
#pragma pack(push, 1)
struct WireframeDraw__ShapeIndex {
    ::System::Int32 offset; // 0x0
    ::System::Int32 instanceCount; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WireframeDraw__ShapeIndex) == 0x8, "WireframeDraw__ShapeIndex size mismatch");
static_assert(offsetof(WireframeDraw__ShapeIndex, offset) == 0x0, "WireframeDraw__ShapeIndex.offset offset mismatch");
static_assert(offsetof(WireframeDraw__ShapeIndex, instanceCount) == 0x4, "WireframeDraw__ShapeIndex.instanceCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
