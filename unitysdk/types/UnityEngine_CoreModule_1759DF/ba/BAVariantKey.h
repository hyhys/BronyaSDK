#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct BAVariantKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keyStr = 0x0u;
    static constexpr ::std::size_t kField_internalkey = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAVariantKey_TypeDefinitionIndex = 4788u;
#pragma pack(push, 1)
struct BAVariantKey {
    ::System::String* keyStr; // 0x0
    ::System::UInt32 internalkey; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAVariantKey) == 0x10, "BAVariantKey size mismatch");
static_assert(offsetof(BAVariantKey, keyStr) == 0x0, "BAVariantKey.keyStr offset mismatch");
static_assert(offsetof(BAVariantKey, internalkey) == 0x8, "BAVariantKey.internalkey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
