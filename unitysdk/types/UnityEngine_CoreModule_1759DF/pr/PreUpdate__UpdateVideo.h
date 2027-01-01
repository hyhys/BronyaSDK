#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PreUpdate__UpdateVideo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4605u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreUpdate__UpdateVideo_TypeDefinitionIndex = 4605u;
#pragma pack(push, 1)
struct PreUpdate__UpdateVideo {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreUpdate__UpdateVideo) == 0x1, "PreUpdate__UpdateVideo size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
