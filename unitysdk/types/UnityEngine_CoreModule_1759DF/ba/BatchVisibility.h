#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BatchVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4738u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_offset = 0x0u;
    static constexpr ::std::size_t kField_instancesCount = 0x4u;
    static constexpr ::std::size_t kField_visibleCount = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchVisibility_TypeDefinitionIndex = 4738u;
#pragma pack(push, 1)
struct BatchVisibility {
    ::System::Int32 offset; // 0x0
    ::System::Int32 instancesCount; // 0x4
    ::System::Int32 visibleCount; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchVisibility) == 0xC, "BatchVisibility size mismatch");
static_assert(offsetof(BatchVisibility, offset) == 0x0, "BatchVisibility.offset offset mismatch");
static_assert(offsetof(BatchVisibility, instancesCount) == 0x4, "BatchVisibility.instancesCount offset mismatch");
static_assert(offsetof(BatchVisibility, visibleCount) == 0x8, "BatchVisibility.visibleCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
