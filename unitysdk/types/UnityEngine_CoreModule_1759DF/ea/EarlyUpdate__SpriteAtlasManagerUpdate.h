#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct EarlyUpdate__SpriteAtlasManagerUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4580u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyUpdate__SpriteAtlasManagerUpdate_TypeDefinitionIndex = 4580u;
#pragma pack(push, 1)
struct EarlyUpdate__SpriteAtlasManagerUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyUpdate__SpriteAtlasManagerUpdate) == 0x1, "EarlyUpdate__SpriteAtlasManagerUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
