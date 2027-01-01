#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::AI {
namespace offsets {
struct NavMeshBuildDebugSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5683u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Flags = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NavMeshBuildDebugSettings_TypeDefinitionIndex = 5683u;
#pragma pack(push, 1)
struct NavMeshBuildDebugSettings {
    ::System::Byte m_Flags; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NavMeshBuildDebugSettings) == 0x1, "NavMeshBuildDebugSettings size mismatch");
static_assert(offsetof(NavMeshBuildDebugSettings, m_Flags) == 0x0, "NavMeshBuildDebugSettings.m_Flags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
