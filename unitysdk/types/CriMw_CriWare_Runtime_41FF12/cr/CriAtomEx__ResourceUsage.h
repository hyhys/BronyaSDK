#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomEx__ResourceUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41611u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useCount = 0x0u;
    static constexpr ::std::size_t kField_limit = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomEx__ResourceUsage_TypeDefinitionIndex = 41611u;
#pragma pack(push, 1)
struct CriAtomEx__ResourceUsage {
    ::System::UInt32 useCount; // 0x0
    ::System::UInt32 limit; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomEx__ResourceUsage) == 0x8, "CriAtomEx__ResourceUsage size mismatch");
static_assert(offsetof(CriAtomEx__ResourceUsage, useCount) == 0x0, "CriAtomEx__ResourceUsage.useCount offset mismatch");
static_assert(offsetof(CriAtomEx__ResourceUsage, limit) == 0x4, "CriAtomEx__ResourceUsage.limit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
