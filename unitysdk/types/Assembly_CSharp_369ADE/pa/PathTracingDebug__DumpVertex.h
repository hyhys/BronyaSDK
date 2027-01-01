#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::CustomRP {
namespace offsets {
struct PathTracingDebug__DumpVertex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54040u;
    static constexpr ::std::size_t kSize = 0x3Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_positionWS = 0x0u;
    static constexpr ::std::size_t kField_normalWS = 0xCu;
    static constexpr ::std::size_t kField_tangentWS = 0x18u;
    static constexpr ::std::size_t kField_bitangentWS = 0x24u;
    static constexpr ::std::size_t kField_contrib = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathTracingDebug__DumpVertex_TypeDefinitionIndex = 54040u;
#pragma pack(push, 1)
struct PathTracingDebug__DumpVertex {
    ::UnityEngine::Vector3 positionWS; // 0x0
    ::UnityEngine::Vector3 normalWS; // 0xC
    ::UnityEngine::Vector3 tangentWS; // 0x18
    ::UnityEngine::Vector3 bitangentWS; // 0x24
    ::UnityEngine::Vector3 contrib; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathTracingDebug__DumpVertex) == 0x3C, "PathTracingDebug__DumpVertex size mismatch");
static_assert(offsetof(PathTracingDebug__DumpVertex, positionWS) == 0x0, "PathTracingDebug__DumpVertex.positionWS offset mismatch");
static_assert(offsetof(PathTracingDebug__DumpVertex, normalWS) == 0xC, "PathTracingDebug__DumpVertex.normalWS offset mismatch");
static_assert(offsetof(PathTracingDebug__DumpVertex, tangentWS) == 0x18, "PathTracingDebug__DumpVertex.tangentWS offset mismatch");
static_assert(offsetof(PathTracingDebug__DumpVertex, bitangentWS) == 0x24, "PathTracingDebug__DumpVertex.bitangentWS offset mismatch");
static_assert(offsetof(PathTracingDebug__DumpVertex, contrib) == 0x30, "PathTracingDebug__DumpVertex.contrib offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
