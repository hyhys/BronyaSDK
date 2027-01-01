#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct StringPoolHash_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4348u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hashValue = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringPoolHash_TypeDefinitionIndex = 4348u;
#pragma pack(push, 1)
struct StringPoolHash {
    ::System::UInt32 hashValue; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringPoolHash) == 0x4, "StringPoolHash size mismatch");
static_assert(offsetof(StringPoolHash, hashValue) == 0x0, "StringPoolHash.hashValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
