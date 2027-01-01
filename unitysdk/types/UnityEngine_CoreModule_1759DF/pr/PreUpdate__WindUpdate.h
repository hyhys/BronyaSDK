#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::PlayerLoop {
namespace offsets {
struct PreUpdate__WindUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4604u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PreUpdate__WindUpdate_TypeDefinitionIndex = 4604u;
#pragma pack(push, 1)
struct PreUpdate__WindUpdate {
    ::std::uint8_t _tail_pad_0x0[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PreUpdate__WindUpdate) == 0x1, "PreUpdate__WindUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::PlayerLoop
