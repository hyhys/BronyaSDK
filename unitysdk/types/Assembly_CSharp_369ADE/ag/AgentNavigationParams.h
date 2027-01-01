#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Octree::Agent {
namespace offsets {
struct AgentNavigationParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tolerance = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgentNavigationParams_TypeDefinitionIndex = 50824u;
#pragma pack(push, 1)
struct AgentNavigationParams {
    ::System::Single Tolerance; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgentNavigationParams) == 0x4, "AgentNavigationParams size mismatch");
static_assert(offsetof(AgentNavigationParams, Tolerance) == 0x0, "AgentNavigationParams.Tolerance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Octree::Agent
