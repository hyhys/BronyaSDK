#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPGlobalMutationNameStats_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4837u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_count = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGlobalMutationNameStats_TypeDefinitionIndex = 4837u;
#pragma pack(push, 1)
struct CRPGlobalMutationNameStats {
    ::System::String* name; // 0x0
    ::System::Int32 count; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGlobalMutationNameStats) == 0x10, "CRPGlobalMutationNameStats size mismatch");
static_assert(offsetof(CRPGlobalMutationNameStats, name) == 0x0, "CRPGlobalMutationNameStats.name offset mismatch");
static_assert(offsetof(CRPGlobalMutationNameStats, count) == 0x8, "CRPGlobalMutationNameStats.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
