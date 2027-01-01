#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct EarlyUpdate__PollHtcsPlayerConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4553u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EarlyUpdate__PollHtcsPlayerConnection_TypeDefinitionIndex = 4553u;
#pragma pack(push, 1)
struct EarlyUpdate__PollHtcsPlayerConnection {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EarlyUpdate__PollHtcsPlayerConnection) == 0x1, "EarlyUpdate__PollHtcsPlayerConnection size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
