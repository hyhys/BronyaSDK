#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PostLateUpdate__MdbClothFinishUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4673u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PostLateUpdate__MdbClothFinishUpdate_TypeDefinitionIndex = 4673u;
#pragma pack(push, 1)
struct PostLateUpdate__MdbClothFinishUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PostLateUpdate__MdbClothFinishUpdate) == 0x1, "PostLateUpdate__MdbClothFinishUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
