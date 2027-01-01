#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionWayPointType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMISSIONWAYPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB73630)
#define RPG_GAMECORE_SETMISSIONWAYPOINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB73600)
#define RPG_GAMECORE_SETMISSIONWAYPOINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB73640)

namespace RPG::GameCore {
namespace offsets {
struct SetMissionWayPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21745u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubMissionID = 0x18u;
    static constexpr ::std::size_t kField_OverideMissionWayPointType = 0x1Cu;
    static constexpr ::std::size_t kField_MissionWayPointType = 0x20u;
    static constexpr ::std::size_t kField_OverideWayPointFloorID = 0x24u;
    static constexpr ::std::size_t kField_WayPointFloorID = 0x28u;
    static constexpr ::std::size_t kField_OverideWayPointGroupID = 0x2Cu;
    static constexpr ::std::size_t kField_WayPointGroupID = 0x30u;
    static constexpr ::std::size_t kField_OverideWayPointEntityID = 0x34u;
    static constexpr ::std::size_t kField_WayPointEntityID = 0x38u;
    static constexpr ::std::size_t kField_OverideWayPointLittleGameEntityID = 0x3Cu;
    static constexpr ::std::size_t kField_WayPointLittleGameEntityID = 0x40u;
    static constexpr ::std::size_t kField_OverideWayPointShowRangeMin = 0x44u;
    static constexpr ::std::size_t kField_WayPointShowRangeMin = 0x48u;
    static constexpr ::std::size_t kField_OverideMapWaypointRange = 0x4Cu;
    static constexpr ::std::size_t kField_MapWaypointRange = 0x50u;
    static constexpr ::std::size_t kField_OverideFroceMapHint = 0x54u;
    static constexpr ::std::size_t kField_FroceMapHint = 0x55u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB73630u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB73600u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB73640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMissionWayPoint_TypeDefinitionIndex = 21745u;
#pragma pack(push, 1)
class SetMissionWayPoint : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SubMissionID; // 0x18
    ::System::Boolean OverideMissionWayPointType; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::MissionWayPointType MissionWayPointType; // 0x20
    ::System::Boolean OverideWayPointFloorID; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 WayPointFloorID; // 0x28
    ::System::Boolean OverideWayPointGroupID; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 WayPointGroupID; // 0x30
    ::System::Boolean OverideWayPointEntityID; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 WayPointEntityID; // 0x38
    ::System::Boolean OverideWayPointLittleGameEntityID; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::UInt32 WayPointLittleGameEntityID; // 0x40
    ::System::Boolean OverideWayPointShowRangeMin; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 WayPointShowRangeMin; // 0x48
    ::System::Boolean OverideMapWaypointRange; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single MapWaypointRange; // 0x50
    ::System::Boolean OverideFroceMapHint; // 0x54
    ::System::Boolean FroceMapHint; // 0x55
    ::std::uint8_t _tail_pad_0x56[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB73630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONWAYPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONWAYPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionWayPoint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB73600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMissionWayPoint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONWAYPOINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionWayPoint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONWAYPOINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionWayPoint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB73640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMissionWayPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONWAYPOINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionWayPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONWAYPOINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMissionWayPoint) == 0x58, "SetMissionWayPoint size mismatch");
static_assert(offsetof(SetMissionWayPoint, SubMissionID) == 0x18, "SetMissionWayPoint.SubMissionID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, OverideMissionWayPointType) == 0x1C, "SetMissionWayPoint.OverideMissionWayPointType offset mismatch");
static_assert(offsetof(SetMissionWayPoint, MissionWayPointType) == 0x20, "SetMissionWayPoint.MissionWayPointType offset mismatch");
static_assert(offsetof(SetMissionWayPoint, OverideWayPointFloorID) == 0x24, "SetMissionWayPoint.OverideWayPointFloorID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, WayPointFloorID) == 0x28, "SetMissionWayPoint.WayPointFloorID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, OverideWayPointGroupID) == 0x2C, "SetMissionWayPoint.OverideWayPointGroupID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, WayPointGroupID) == 0x30, "SetMissionWayPoint.WayPointGroupID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, OverideWayPointEntityID) == 0x34, "SetMissionWayPoint.OverideWayPointEntityID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, WayPointEntityID) == 0x38, "SetMissionWayPoint.WayPointEntityID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, OverideWayPointLittleGameEntityID) == 0x3C, "SetMissionWayPoint.OverideWayPointLittleGameEntityID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, WayPointLittleGameEntityID) == 0x40, "SetMissionWayPoint.WayPointLittleGameEntityID offset mismatch");
static_assert(offsetof(SetMissionWayPoint, OverideWayPointShowRangeMin) == 0x44, "SetMissionWayPoint.OverideWayPointShowRangeMin offset mismatch");
static_assert(offsetof(SetMissionWayPoint, WayPointShowRangeMin) == 0x48, "SetMissionWayPoint.WayPointShowRangeMin offset mismatch");
static_assert(offsetof(SetMissionWayPoint, OverideMapWaypointRange) == 0x4C, "SetMissionWayPoint.OverideMapWaypointRange offset mismatch");
static_assert(offsetof(SetMissionWayPoint, MapWaypointRange) == 0x50, "SetMissionWayPoint.MapWaypointRange offset mismatch");
static_assert(offsetof(SetMissionWayPoint, OverideFroceMapHint) == 0x54, "SetMissionWayPoint.OverideFroceMapHint offset mismatch");
static_assert(offsetof(SetMissionWayPoint, FroceMapHint) == 0x55, "SetMissionWayPoint.FroceMapHint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
