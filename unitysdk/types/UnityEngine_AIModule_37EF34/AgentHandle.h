#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct AgentHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5685u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_index = 0x0u;
    static constexpr ::std::size_t kField_version = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgentHandle_TypeDefinitionIndex = 5685u;
#pragma pack(push, 1)
struct AgentHandle {
    ::System::Int32 index; // 0x0
    ::System::Int32 version; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgentHandle) == 0x8, "AgentHandle size mismatch");
static_assert(offsetof(AgentHandle, index) == 0x0, "AgentHandle.index offset mismatch");
static_assert(offsetof(AgentHandle, version) == 0x4, "AgentHandle.version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
