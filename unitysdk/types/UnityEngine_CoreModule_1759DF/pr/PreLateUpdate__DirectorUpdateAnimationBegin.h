#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PreLateUpdate__DirectorUpdateAnimationBegin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4615u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreLateUpdate__DirectorUpdateAnimationBegin_TypeDefinitionIndex = 4615u;
#pragma pack(push, 1)
struct PreLateUpdate__DirectorUpdateAnimationBegin {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreLateUpdate__DirectorUpdateAnimationBegin) == 0x1, "PreLateUpdate__DirectorUpdateAnimationBegin size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
