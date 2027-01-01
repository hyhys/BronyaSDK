#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapCameraType.h"

#define RPG_GAMECORE_LEVELFLOORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89AFD0)
#define RPG_GAMECORE_LEVELFLOORINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F89A830)

namespace RPG::GameCore {
namespace offsets {
struct LevelFloorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18143u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorID = 0x10u;
    static constexpr ::std::size_t kField_FloorName = 0x18u;
    static constexpr ::std::size_t kField_StartGroupID = 0x20u;
    static constexpr ::std::size_t kField_StartAnchorID = 0x24u;
    static constexpr ::std::size_t kField_GroupList = 0x28u;
    static constexpr ::std::size_t kField_DefaultEnviroProfile = 0x30u;
    static constexpr ::std::size_t kField_StageData = 0x38u;
    static constexpr ::std::size_t kField_CameraType = 0x40u;
    static constexpr ::std::size_t kField_LayerToAreaMask = 0x48u;
    static constexpr ::std::size_t kField_FloorCustomData = 0x50u;
    static constexpr ::std::size_t kField_BattleAreaList = 0x58u;
    static constexpr ::std::size_t kField_DimensionList = 0x60u;
    static constexpr ::std::size_t kField_CameraPrefabPath = 0x68u;
    static constexpr ::std::size_t kField_LevelFeatureModules = 0x70u;
    static constexpr ::std::size_t kField_NavmapConfigPath = 0x78u;
    static constexpr ::std::size_t kField_RegionConfigPath = 0x80u;
    static constexpr ::std::size_t kField_ValidSubmapList = 0x88u;
    static constexpr ::std::size_t kField_IsRestartLevelGraph = 0x90u;
    static constexpr ::std::size_t kField_EnableGroupStreaming = 0x91u;
    static constexpr ::std::size_t kField_EnableGroupSpaceConflict = 0x92u;
    static constexpr ::std::size_t kField_EnableGroupRegionStreaming = 0x93u;
    static constexpr ::std::size_t kField_IsAreaMapping2D = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89AFD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F89A830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelFloorInfo_TypeDefinitionIndex = 18143u;
#pragma pack(push, 1)
class LevelFloorInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 FloorID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* FloorName; // 0x18
    ::System::UInt32 StartGroupID; // 0x20
    ::System::UInt32 StartAnchorID; // 0x24
    ::Il2CppArray<::RPG::GameCore::LevelGroupInstanceInfo*>* GroupList; // 0x28
    ::System::String* DefaultEnviroProfile; // 0x30
    ::System::String* StageData; // 0x38
    ::RPG::GameCore::MapCameraType CameraType; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppArray<::System::Int32>* LayerToAreaMask; // 0x48
    ::RPG::GameCore::FloorCustomDataConfig* FloorCustomData; // 0x50
    ::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* BattleAreaList; // 0x58
    ::Il2CppArray<::RPG::GameCore::LevelDimensionInfo*>* DimensionList; // 0x60
    ::System::String* CameraPrefabPath; // 0x68
    ::Il2CppArray<::RPG::GameCore::LevelFeatureType>* LevelFeatureModules; // 0x70
    ::System::String* NavmapConfigPath; // 0x78
    ::System::String* RegionConfigPath; // 0x80
    ::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* ValidSubmapList; // 0x88
    ::System::Boolean IsRestartLevelGraph; // 0x90
    ::System::Boolean EnableGroupStreaming; // 0x91
    ::System::Boolean EnableGroupSpaceConflict; // 0x92
    ::System::Boolean EnableGroupRegionStreaming; // 0x93
    ::System::Boolean IsAreaMapping2D; // 0x94
    ::std::uint8_t _tail_pad_0x95[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89AFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELFLOORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELFLOORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelFloorInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F89A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelFloorInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELFLOORINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelFloorInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELFLOORINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelFloorInfo) == 0x98, "LevelFloorInfo size mismatch");
static_assert(offsetof(LevelFloorInfo, FloorID) == 0x10, "LevelFloorInfo.FloorID offset mismatch");
static_assert(offsetof(LevelFloorInfo, FloorName) == 0x18, "LevelFloorInfo.FloorName offset mismatch");
static_assert(offsetof(LevelFloorInfo, StartGroupID) == 0x20, "LevelFloorInfo.StartGroupID offset mismatch");
static_assert(offsetof(LevelFloorInfo, StartAnchorID) == 0x24, "LevelFloorInfo.StartAnchorID offset mismatch");
static_assert(offsetof(LevelFloorInfo, GroupList) == 0x28, "LevelFloorInfo.GroupList offset mismatch");
static_assert(offsetof(LevelFloorInfo, DefaultEnviroProfile) == 0x30, "LevelFloorInfo.DefaultEnviroProfile offset mismatch");
static_assert(offsetof(LevelFloorInfo, StageData) == 0x38, "LevelFloorInfo.StageData offset mismatch");
static_assert(offsetof(LevelFloorInfo, CameraType) == 0x40, "LevelFloorInfo.CameraType offset mismatch");
static_assert(offsetof(LevelFloorInfo, LayerToAreaMask) == 0x48, "LevelFloorInfo.LayerToAreaMask offset mismatch");
static_assert(offsetof(LevelFloorInfo, FloorCustomData) == 0x50, "LevelFloorInfo.FloorCustomData offset mismatch");
static_assert(offsetof(LevelFloorInfo, BattleAreaList) == 0x58, "LevelFloorInfo.BattleAreaList offset mismatch");
static_assert(offsetof(LevelFloorInfo, DimensionList) == 0x60, "LevelFloorInfo.DimensionList offset mismatch");
static_assert(offsetof(LevelFloorInfo, CameraPrefabPath) == 0x68, "LevelFloorInfo.CameraPrefabPath offset mismatch");
static_assert(offsetof(LevelFloorInfo, LevelFeatureModules) == 0x70, "LevelFloorInfo.LevelFeatureModules offset mismatch");
static_assert(offsetof(LevelFloorInfo, NavmapConfigPath) == 0x78, "LevelFloorInfo.NavmapConfigPath offset mismatch");
static_assert(offsetof(LevelFloorInfo, RegionConfigPath) == 0x80, "LevelFloorInfo.RegionConfigPath offset mismatch");
static_assert(offsetof(LevelFloorInfo, ValidSubmapList) == 0x88, "LevelFloorInfo.ValidSubmapList offset mismatch");
static_assert(offsetof(LevelFloorInfo, IsRestartLevelGraph) == 0x90, "LevelFloorInfo.IsRestartLevelGraph offset mismatch");
static_assert(offsetof(LevelFloorInfo, EnableGroupStreaming) == 0x91, "LevelFloorInfo.EnableGroupStreaming offset mismatch");
static_assert(offsetof(LevelFloorInfo, EnableGroupSpaceConflict) == 0x92, "LevelFloorInfo.EnableGroupSpaceConflict offset mismatch");
static_assert(offsetof(LevelFloorInfo, EnableGroupRegionStreaming) == 0x93, "LevelFloorInfo.EnableGroupRegionStreaming offset mismatch");
static_assert(offsetof(LevelFloorInfo, IsAreaMapping2D) == 0x94, "LevelFloorInfo.IsAreaMapping2D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
