#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Yoga {
namespace offsets {
struct YogaSize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5890u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_width = 0x0u;
    static constexpr ::std::size_t kField_height = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t YogaSize_TypeDefinitionIndex = 5890u;
#pragma pack(push, 1)
struct YogaSize {
    ::System::Single width; // 0x0
    ::System::Single height; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(YogaSize) == 0x8, "YogaSize size mismatch");
static_assert(offsetof(YogaSize, width) == 0x0, "YogaSize.width offset mismatch");
static_assert(offsetof(YogaSize, height) == 0x4, "YogaSize.height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Yoga
