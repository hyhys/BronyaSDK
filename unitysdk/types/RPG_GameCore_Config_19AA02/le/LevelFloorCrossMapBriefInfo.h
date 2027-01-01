#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELFLOORCROSSMAPBRIEFINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89A7D0)
#define RPG_GAMECORE_LEVELFLOORCROSSMAPBRIEFINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F89A430)

namespace RPG::GameCore {
namespace offsets {
struct LevelFloorCrossMapBriefInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17948u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FloorID = 0x10u;
    static constexpr ::std::size_t kField_NavmapConfigPath = 0x18u;
    static constexpr ::std::size_t kField_GroupList = 0x20u;
    static constexpr ::std::size_t kField_DimensionList = 0x28u;
    static constexpr ::std::size_t kField_LevelFeatureModules = 0x30u;
    static constexpr ::std::size_t kField_GroupInstanceCommonMap = 0x38u;
    static constexpr ::std::size_t kField_LayerToAreaMask = 0x40u;
    static constexpr ::std::size_t kField_ValidSubmapList = 0x48u;
    static constexpr ::std::size_t kField_StartGroupIndex = 0x50u;
    static constexpr ::std::size_t kField_StartAnchorID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89A7D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F89A430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelFloorCrossMapBriefInfo_TypeDefinitionIndex = 17948u;
#pragma pack(push, 1)
class LevelFloorCrossMapBriefInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 FloorID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* NavmapConfigPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::LevelGroupCrossMapBriefInfo*>* GroupList; // 0x20
    ::Il2CppArray<::RPG::GameCore::LevelDimensionCrossMapBriefInfo*>* DimensionList; // 0x28
    ::Il2CppArray<::RPG::GameCore::LevelFeatureType>* LevelFeatureModules; // 0x30
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::RtLevelGroupInstanceCommonInfo*>* GroupInstanceCommonMap; // 0x38
    ::Il2CppArray<::System::Int32>* LayerToAreaMask; // 0x40
    ::Il2CppArray<::RPG::GameCore::LevelValidNavmapSubmapConfig*>* ValidSubmapList; // 0x48
    ::System::UInt32 StartGroupIndex; // 0x50
    ::System::UInt32 StartAnchorID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELFLOORCROSSMAPBRIEFINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELFLOORCROSSMAPBRIEFINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelFloorCrossMapBriefInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F89A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelFloorCrossMapBriefInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELFLOORCROSSMAPBRIEFINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelFloorCrossMapBriefInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELFLOORCROSSMAPBRIEFINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelFloorCrossMapBriefInfo) == 0x58, "LevelFloorCrossMapBriefInfo size mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, FloorID) == 0x10, "LevelFloorCrossMapBriefInfo.FloorID offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, NavmapConfigPath) == 0x18, "LevelFloorCrossMapBriefInfo.NavmapConfigPath offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, GroupList) == 0x20, "LevelFloorCrossMapBriefInfo.GroupList offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, DimensionList) == 0x28, "LevelFloorCrossMapBriefInfo.DimensionList offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, LevelFeatureModules) == 0x30, "LevelFloorCrossMapBriefInfo.LevelFeatureModules offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, GroupInstanceCommonMap) == 0x38, "LevelFloorCrossMapBriefInfo.GroupInstanceCommonMap offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, LayerToAreaMask) == 0x40, "LevelFloorCrossMapBriefInfo.LayerToAreaMask offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, ValidSubmapList) == 0x48, "LevelFloorCrossMapBriefInfo.ValidSubmapList offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, StartGroupIndex) == 0x50, "LevelFloorCrossMapBriefInfo.StartGroupIndex offset mismatch");
static_assert(offsetof(LevelFloorCrossMapBriefInfo, StartAnchorID) == 0x54, "LevelFloorCrossMapBriefInfo.StartAnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
