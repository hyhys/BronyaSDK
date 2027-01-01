#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__FBBFAKCAFAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74100u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x0u;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateBehavior__FBBFAKCAFAN_TypeDefinitionIndex = 74100u;
#pragma pack(push, 1)
struct LoopGenerateBehavior__FBBFAKCAFAN {
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x0
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateBehavior__FBBFAKCAFAN) == 0x1C, "LoopGenerateBehavior__FBBFAKCAFAN size mismatch");
static_assert(offsetof(LoopGenerateBehavior__FBBFAKCAFAN, PECPBEOHOJC) == 0x0, "LoopGenerateBehavior__FBBFAKCAFAN.PECPBEOHOJC offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__FBBFAKCAFAN, NMELCPIOKNO) == 0xC, "LoopGenerateBehavior__FBBFAKCAFAN.NMELCPIOKNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
