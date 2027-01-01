#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct UILineInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5071u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startCharIdx = 0x0u;
    static constexpr ::std::size_t kField_height = 0x4u;
    static constexpr ::std::size_t kField_topY = 0x8u;
    static constexpr ::std::size_t kField_leading = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UILineInfo_TypeDefinitionIndex = 5071u;
#pragma pack(push, 1)
struct UILineInfo {
    ::System::Int32 startCharIdx; // 0x0
    ::System::Int32 height; // 0x4
    ::System::Single topY; // 0x8
    ::System::Single leading; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UILineInfo) == 0x10, "UILineInfo size mismatch");
static_assert(offsetof(UILineInfo, startCharIdx) == 0x0, "UILineInfo.startCharIdx offset mismatch");
static_assert(offsetof(UILineInfo, height) == 0x4, "UILineInfo.height offset mismatch");
static_assert(offsetof(UILineInfo, topY) == 0x8, "UILineInfo.topY offset mismatch");
static_assert(offsetof(UILineInfo, leading) == 0xC, "UILineInfo.leading offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
