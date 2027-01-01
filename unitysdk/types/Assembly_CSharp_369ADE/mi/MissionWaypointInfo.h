#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MissionWaypointInfoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionWayPointType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client {
namespace offsets {
struct MissionWaypointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69331u;
    static constexpr ::std::size_t kSize = 0x2Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MissionWaypointInfoType = 0x0u;
    static constexpr ::std::size_t kField_TargetInCurrentMap = 0x4u;
    static constexpr ::std::size_t kField_Type = 0x8u;
    static constexpr ::std::size_t kField_GroupID = 0xCu;
    static constexpr ::std::size_t kField_EntityID = 0x10u;
    static constexpr ::std::size_t kField_LittleGameEntityID = 0x14u;
    static constexpr ::std::size_t kField_IsEntityValid = 0x18u;
    static constexpr ::std::size_t kField_IsEntityBorn = 0x19u;
    static constexpr ::std::size_t kField_EntityBornPosition = 0x1Cu;
    static constexpr ::std::size_t kField_IsEntityOccupied = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionWaypointInfo_TypeDefinitionIndex = 69331u;
#pragma pack(push, 1)
struct MissionWaypointInfo {
    ::RPG::Client::MissionWaypointInfoType MissionWaypointInfoType; // 0x0
    ::System::Boolean TargetInCurrentMap; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::RPG::GameCore::MissionWayPointType Type; // 0x8
    ::System::UInt32 GroupID; // 0xC
    ::System::UInt32 EntityID; // 0x10
    ::System::UInt32 LittleGameEntityID; // 0x14
    ::System::Boolean IsEntityValid; // 0x18
    ::System::Boolean IsEntityBorn; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::UnityEngine::Vector3 EntityBornPosition; // 0x1C
    ::System::Boolean IsEntityOccupied; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionWaypointInfo) == 0x2C, "MissionWaypointInfo size mismatch");
static_assert(offsetof(MissionWaypointInfo, MissionWaypointInfoType) == 0x0, "MissionWaypointInfo.MissionWaypointInfoType offset mismatch");
static_assert(offsetof(MissionWaypointInfo, TargetInCurrentMap) == 0x4, "MissionWaypointInfo.TargetInCurrentMap offset mismatch");
static_assert(offsetof(MissionWaypointInfo, Type) == 0x8, "MissionWaypointInfo.Type offset mismatch");
static_assert(offsetof(MissionWaypointInfo, GroupID) == 0xC, "MissionWaypointInfo.GroupID offset mismatch");
static_assert(offsetof(MissionWaypointInfo, EntityID) == 0x10, "MissionWaypointInfo.EntityID offset mismatch");
static_assert(offsetof(MissionWaypointInfo, LittleGameEntityID) == 0x14, "MissionWaypointInfo.LittleGameEntityID offset mismatch");
static_assert(offsetof(MissionWaypointInfo, IsEntityValid) == 0x18, "MissionWaypointInfo.IsEntityValid offset mismatch");
static_assert(offsetof(MissionWaypointInfo, IsEntityBorn) == 0x19, "MissionWaypointInfo.IsEntityBorn offset mismatch");
static_assert(offsetof(MissionWaypointInfo, EntityBornPosition) == 0x1C, "MissionWaypointInfo.EntityBornPosition offset mismatch");
static_assert(offsetof(MissionWaypointInfo, IsEntityOccupied) == 0x28, "MissionWaypointInfo.IsEntityOccupied offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
