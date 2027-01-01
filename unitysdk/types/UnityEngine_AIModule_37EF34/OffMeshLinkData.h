#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AIModule_37EF34/OffMeshLinkType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::AI {
namespace offsets {
struct OffMeshLinkData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5668u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Valid = 0x0u;
    static constexpr ::std::size_t kField_m_Activated = 0x4u;
    static constexpr ::std::size_t kField_m_InstanceID = 0x8u;
    static constexpr ::std::size_t kField_m_LinkType = 0xCu;
    static constexpr ::std::size_t kField_m_StartPos = 0x10u;
    static constexpr ::std::size_t kField_m_EndPos = 0x1Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OffMeshLinkData_TypeDefinitionIndex = 5668u;
#pragma pack(push, 1)
struct OffMeshLinkData {
    ::System::Int32 m_Valid; // 0x0
    ::System::Int32 m_Activated; // 0x4
    ::System::Int32 m_InstanceID; // 0x8
    ::UnityEngine::AI::OffMeshLinkType m_LinkType; // 0xC
    ::UnityEngine::Vector3 m_StartPos; // 0x10
    ::UnityEngine::Vector3 m_EndPos; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OffMeshLinkData) == 0x28, "OffMeshLinkData size mismatch");
static_assert(offsetof(OffMeshLinkData, m_Valid) == 0x0, "OffMeshLinkData.m_Valid offset mismatch");
static_assert(offsetof(OffMeshLinkData, m_Activated) == 0x4, "OffMeshLinkData.m_Activated offset mismatch");
static_assert(offsetof(OffMeshLinkData, m_InstanceID) == 0x8, "OffMeshLinkData.m_InstanceID offset mismatch");
static_assert(offsetof(OffMeshLinkData, m_LinkType) == 0xC, "OffMeshLinkData.m_LinkType offset mismatch");
static_assert(offsetof(OffMeshLinkData, m_StartPos) == 0x10, "OffMeshLinkData.m_StartPos offset mismatch");
static_assert(offsetof(OffMeshLinkData, m_EndPos) == 0x1C, "OffMeshLinkData.m_EndPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::AI
