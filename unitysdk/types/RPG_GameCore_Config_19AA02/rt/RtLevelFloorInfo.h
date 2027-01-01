#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapCameraType.h"

#define RPG_GAMECORE_RTLEVELFLOORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB188D0)
#define RPG_GAMECORE_RTLEVELFLOORINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FB181F0)

namespace RPG::GameCore {
namespace offsets {
struct RtLevelFloorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18136u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorID = 0x10u;
    static constexpr ::std::size_t kField_StartGroupIndex = 0x14u;
    static constexpr ::std::size_t kField_StartAnchorID = 0x18u;
    static constexpr ::std::size_t kField_StageData = 0x20u;
    static constexpr ::std::size_t kField_CameraType = 0x28u;
    static constexpr ::std::size_t kField_LayerToAreaMask = 0x30u;
    static constexpr ::std::size_t kField_LevelFeatureModules = 0x38u;
    static constexpr ::std::size_t kField_NavmapConfigPath = 0x40u;
    static constexpr ::std::size_t kField_RegionConfigPath = 0x48u;
    static constexpr ::std::size_t kField_CustomValues = 0x50u;
    static constexpr ::std::size_t kField_GroupInstanceList = 0x58u;
    static constexpr ::std::size_t kField_DimensionList = 0x60u;
    static constexpr ::std::size_t kField_GroupInstanceCommonMap = 0x68u;
    static constexpr ::std::size_t kField_ValidSubmapList = 0x70u;
    static constexpr ::std::size_t kField_IsRestartLevelGraph = 0x78u;
    static constexpr ::std::size_t kField_EnableGroupStreaming = 0x79u;
    static constexpr ::std::size_t kField_EnableGroupSpaceConflict = 0x7Au;
    static constexpr ::std::size_t kField_EnableGroupRegionStreaming = 0x7Bu;
    static constexpr ::std::size_t kField_IsAreaMapping2D = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB188D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FB181F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtLevelFloorInfo_TypeDefinitionIndex = 18136u;
#pragma pack(push, 1)
class RtLevelFloorInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 FloorID; // 0x10
    ::System::UInt32 StartGroupIndex; // 0x14
    ::System::UInt32 StartAnchorID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* StageData; // 0x20
    ::RPG::GameCore::MapCameraType CameraType; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::System::Int32>* LayerToAreaMask; // 0x30
    ::Il2CppArray<::RPG::GameCore::LevelFeatureType>* LevelFeatureModules; // 0x38
    ::System::String* NavmapConfigPath; // 0x40
    ::System::String* RegionConfigPath; // 0x48
    ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* CustomValues; // 0x50
    ::Il2CppArray<::RPG::GameCore::RtLevelGroupInstanceInfo*>* GroupInstanceList; // 0x58
    ::Il2CppArray<::RPG::GameCore::RtLevelDimensionInfo*>* DimensionList; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::RtLevelGroupInstanceCommonInfo*>* GroupInstanceCommonMap; // 0x68
    ::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* ValidSubmapList; // 0x70
    ::System::Boolean IsRestartLevelGraph; // 0x78
    ::System::Boolean EnableGroupStreaming; // 0x79
    ::System::Boolean EnableGroupSpaceConflict; // 0x7A
    ::System::Boolean EnableGroupRegionStreaming; // 0x7B
    ::System::Boolean IsAreaMapping2D; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB188D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELFLOORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELFLOORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelFloorInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FB181F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtLevelFloorInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELFLOORINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelFloorInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELFLOORINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtLevelFloorInfo) == 0x80, "RtLevelFloorInfo size mismatch");
static_assert(offsetof(RtLevelFloorInfo, FloorID) == 0x10, "RtLevelFloorInfo.FloorID offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, StartGroupIndex) == 0x14, "RtLevelFloorInfo.StartGroupIndex offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, StartAnchorID) == 0x18, "RtLevelFloorInfo.StartAnchorID offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, StageData) == 0x20, "RtLevelFloorInfo.StageData offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, CameraType) == 0x28, "RtLevelFloorInfo.CameraType offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, LayerToAreaMask) == 0x30, "RtLevelFloorInfo.LayerToAreaMask offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, LevelFeatureModules) == 0x38, "RtLevelFloorInfo.LevelFeatureModules offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, NavmapConfigPath) == 0x40, "RtLevelFloorInfo.NavmapConfigPath offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, RegionConfigPath) == 0x48, "RtLevelFloorInfo.RegionConfigPath offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, CustomValues) == 0x50, "RtLevelFloorInfo.CustomValues offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, GroupInstanceList) == 0x58, "RtLevelFloorInfo.GroupInstanceList offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, DimensionList) == 0x60, "RtLevelFloorInfo.DimensionList offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, GroupInstanceCommonMap) == 0x68, "RtLevelFloorInfo.GroupInstanceCommonMap offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, ValidSubmapList) == 0x70, "RtLevelFloorInfo.ValidSubmapList offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, IsRestartLevelGraph) == 0x78, "RtLevelFloorInfo.IsRestartLevelGraph offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, EnableGroupStreaming) == 0x79, "RtLevelFloorInfo.EnableGroupStreaming offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, EnableGroupSpaceConflict) == 0x7A, "RtLevelFloorInfo.EnableGroupSpaceConflict offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, EnableGroupRegionStreaming) == 0x7B, "RtLevelFloorInfo.EnableGroupRegionStreaming offset mismatch");
static_assert(offsetof(RtLevelFloorInfo, IsAreaMapping2D) == 0x7C, "RtLevelFloorInfo.IsAreaMapping2D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
