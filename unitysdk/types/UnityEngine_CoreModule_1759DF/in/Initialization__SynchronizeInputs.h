#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct Initialization__SynchronizeInputs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4548u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Initialization__SynchronizeInputs_TypeDefinitionIndex = 4548u;
#pragma pack(push, 1)
struct Initialization__SynchronizeInputs {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Initialization__SynchronizeInputs) == 0x1, "Initialization__SynchronizeInputs size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
