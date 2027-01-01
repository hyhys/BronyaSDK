#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PreLateUpdate__EndGraphicsJobsAfterScriptUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4623u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreLateUpdate__EndGraphicsJobsAfterScriptUpdate_TypeDefinitionIndex = 4623u;
#pragma pack(push, 1)
struct PreLateUpdate__EndGraphicsJobsAfterScriptUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreLateUpdate__EndGraphicsJobsAfterScriptUpdate) == 0x1, "PreLateUpdate__EndGraphicsJobsAfterScriptUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
