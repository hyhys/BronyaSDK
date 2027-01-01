#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPGlobalMutationStats_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4839u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_passes = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGlobalMutationStats_TypeDefinitionIndex = 4839u;
#pragma pack(push, 1)
struct CRPGlobalMutationStats {
    ::Il2CppArray<::UnityEngine::Rendering::CRPPassGlobalMutationStats>* passes; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGlobalMutationStats) == 0x8, "CRPGlobalMutationStats size mismatch");
static_assert(offsetof(CRPGlobalMutationStats, passes) == 0x0, "CRPGlobalMutationStats.passes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
