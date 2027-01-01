#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/cu/CustomValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mi/MissionWayPointType.h"

#define RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F94F8C0)
#define RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F94F540)
#define RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F94F8D0)

namespace RPG::GameCore {
namespace offsets {
struct MissionWaypointDataPack_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19820u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomValueType = 0x10u;
    static constexpr ::std::size_t kField_FloorCustomValue = 0x18u;
    static constexpr ::std::size_t kField_FloorSavedValue = 0x20u;
    static constexpr ::std::size_t kField_MissionCustomValue = 0x28u;
    static constexpr ::std::size_t kField_MCVValue = 0x30u;
    static constexpr ::std::size_t kField_WayPointType = 0x34u;
    static constexpr ::std::size_t kField_WayPointFloorID = 0x38u;
    static constexpr ::std::size_t kField_WayPointGroupID = 0x3Cu;
    static constexpr ::std::size_t kField_WayPointEntityID = 0x40u;
    static constexpr ::std::size_t kField_WayPointLittleGameEntityID = 0x44u;
    static constexpr ::std::size_t kField_WayPointShowRangeMin = 0x48u;
    static constexpr ::std::size_t kField_MapWaypointRange = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F94F8C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F94F540u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F94F8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionWaypointDataPack_TypeDefinitionIndex = 19820u;
#pragma pack(push, 1)
class MissionWaypointDataPack : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::CustomValueType CustomValueType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FloorCustomValueConfig* FloorCustomValue; // 0x18
    ::RPG::GameCore::CheckFloorSavedValueConfig* FloorSavedValue; // 0x20
    ::RPG::GameCore::MissionCustomValue* MissionCustomValue; // 0x28
    ::System::UInt32 MCVValue; // 0x30
    ::RPG::GameCore::MissionWayPointType WayPointType; // 0x34
    ::System::UInt32 WayPointFloorID; // 0x38
    ::System::UInt32 WayPointGroupID; // 0x3C
    ::System::UInt32 WayPointEntityID; // 0x40
    ::System::UInt32 WayPointLittleGameEntityID; // 0x44
    ::System::Int32 WayPointShowRangeMin; // 0x48
    ::System::Single MapWaypointRange; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F94F8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionWaypointDataPack**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F94F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MissionWaypointDataPack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MissionWaypointDataPack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MissionWaypointDataPack**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F94F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::RPG::GameCore::MissionWaypointDataPack** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::RPG::GameCore::MissionWaypointDataPack**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MISSIONWAYPOINTDATAPACK_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionWaypointDataPack) == 0x50, "MissionWaypointDataPack size mismatch");
static_assert(offsetof(MissionWaypointDataPack, CustomValueType) == 0x10, "MissionWaypointDataPack.CustomValueType offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, FloorCustomValue) == 0x18, "MissionWaypointDataPack.FloorCustomValue offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, FloorSavedValue) == 0x20, "MissionWaypointDataPack.FloorSavedValue offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, MissionCustomValue) == 0x28, "MissionWaypointDataPack.MissionCustomValue offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, MCVValue) == 0x30, "MissionWaypointDataPack.MCVValue offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, WayPointType) == 0x34, "MissionWaypointDataPack.WayPointType offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, WayPointFloorID) == 0x38, "MissionWaypointDataPack.WayPointFloorID offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, WayPointGroupID) == 0x3C, "MissionWaypointDataPack.WayPointGroupID offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, WayPointEntityID) == 0x40, "MissionWaypointDataPack.WayPointEntityID offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, WayPointLittleGameEntityID) == 0x44, "MissionWaypointDataPack.WayPointLittleGameEntityID offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, WayPointShowRangeMin) == 0x48, "MissionWaypointDataPack.WayPointShowRangeMin offset mismatch");
static_assert(offsetof(MissionWaypointDataPack, MapWaypointRange) == 0x4C, "MissionWaypointDataPack.MapWaypointRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
