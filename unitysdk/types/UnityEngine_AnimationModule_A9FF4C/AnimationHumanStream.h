#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Animations {
namespace offsets {
struct AnimationHumanStream_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5767u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stream = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimationHumanStream_TypeDefinitionIndex = 5767u;
#pragma pack(push, 1)
struct AnimationHumanStream {
    ::System::IntPtr stream; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimationHumanStream) == 0x8, "AnimationHumanStream size mismatch");
static_assert(offsetof(AnimationHumanStream, stream) == 0x0, "AnimationHumanStream.stream offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Animations
