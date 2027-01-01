#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct Initialization__DirectorSampleTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4545u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Initialization__DirectorSampleTime_TypeDefinitionIndex = 4545u;
#pragma pack(push, 1)
struct Initialization__DirectorSampleTime {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Initialization__DirectorSampleTime) == 0x1, "Initialization__DirectorSampleTime size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
