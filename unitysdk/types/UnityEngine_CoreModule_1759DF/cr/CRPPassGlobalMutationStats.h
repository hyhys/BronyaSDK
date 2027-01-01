#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPPassGlobalMutationStats_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4838u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_passName = 0x0u;
    static constexpr ::std::size_t kField_totalMutationCount = 0x8u;
    static constexpr ::std::size_t kField_keywordMutationCount = 0xCu;
    static constexpr ::std::size_t kField_params = 0x10u;
    static constexpr ::std::size_t kField_keywords = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPPassGlobalMutationStats_TypeDefinitionIndex = 4838u;
#pragma pack(push, 1)
struct CRPPassGlobalMutationStats {
    ::System::String* passName; // 0x0
    ::System::Int32 totalMutationCount; // 0x8
    ::System::Int32 keywordMutationCount; // 0xC
    ::Il2CppArray<::UnityEngine::Rendering::CRPGlobalMutationNameStats>* params; // 0x10
    ::Il2CppArray<::UnityEngine::Rendering::CRPGlobalMutationNameStats>* keywords; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPPassGlobalMutationStats) == 0x20, "CRPPassGlobalMutationStats size mismatch");
static_assert(offsetof(CRPPassGlobalMutationStats, passName) == 0x0, "CRPPassGlobalMutationStats.passName offset mismatch");
static_assert(offsetof(CRPPassGlobalMutationStats, totalMutationCount) == 0x8, "CRPPassGlobalMutationStats.totalMutationCount offset mismatch");
static_assert(offsetof(CRPPassGlobalMutationStats, keywordMutationCount) == 0xC, "CRPPassGlobalMutationStats.keywordMutationCount offset mismatch");
static_assert(offsetof(CRPPassGlobalMutationStats, params) == 0x10, "CRPPassGlobalMutationStats.params offset mismatch");
static_assert(offsetof(CRPPassGlobalMutationStats, keywords) == 0x18, "CRPPassGlobalMutationStats.keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
