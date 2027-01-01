#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDimensionCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MapCameraType.h"

#define RPG_GAMECORE_RTLEVELDIMENSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB181E0)
#define RPG_GAMECORE_RTLEVELDIMENSIONINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB17C70)

namespace RPG::GameCore {
namespace offsets {
struct RtLevelDimensionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18135u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_Category = 0x14u;
    static constexpr ::std::size_t kField_DefaultEnviroProfile = 0x18u;
    static constexpr ::std::size_t kField_CameraType = 0x20u;
    static constexpr ::std::size_t kField_BattleAreaList = 0x28u;
    static constexpr ::std::size_t kField_CameraPrefabPath = 0x30u;
    static constexpr ::std::size_t kField_ConstValues = 0x38u;
    static constexpr ::std::size_t kField_SavedValues = 0x40u;
    static constexpr ::std::size_t kField_SavedValueConfigDict = 0x48u;
    static constexpr ::std::size_t kField_TagContainer = 0x50u;
    static constexpr ::std::size_t kField_IsExclusiveSaveMapSection = 0x58u;
    static constexpr ::std::size_t kField_UnlockAllMapSectionOnInitial = 0x59u;
    static constexpr ::std::size_t kField_GroupIndexList = 0x60u;
    static constexpr ::std::size_t kField_ExclusiveSavedGroupIDList = 0x68u;
    static constexpr ::std::size_t kField_StartGroupIndex = 0x70u;
    static constexpr ::std::size_t kField_StartAnchorID = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB181E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB17C70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtLevelDimensionInfo_TypeDefinitionIndex = 18135u;
#pragma pack(push, 1)
class RtLevelDimensionInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::RPG::GameCore::LevelDimensionCategory Category; // 0x14
    ::System::String* DefaultEnviroProfile; // 0x18
    ::RPG::GameCore::MapCameraType CameraType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* BattleAreaList; // 0x28
    ::System::String* CameraPrefabPath; // 0x30
    ::Il2CppArray<::RPG::GameCore::FloorCustomValueConfig*>* ConstValues; // 0x38
    ::Il2CppArray<::RPG::GameCore::FloorSavedValueConfig*>* SavedValues; // 0x40
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SavedValueDimensionConfig*>* SavedValueConfigDict; // 0x48
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0x50
    ::System::Boolean IsExclusiveSaveMapSection; // 0x58
    ::System::Boolean UnlockAllMapSectionOnInitial; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::Il2CppArray<::System::UInt32>* GroupIndexList; // 0x60
    ::Il2CppArray<::System::UInt32>* ExclusiveSavedGroupIDList; // 0x68
    ::System::UInt32 StartGroupIndex; // 0x70
    ::System::UInt32 StartAnchorID; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB181E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELDIMENSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELDIMENSIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelDimensionInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB17C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtLevelDimensionInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELDIMENSIONINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelDimensionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELDIMENSIONINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtLevelDimensionInfo) == 0x78, "RtLevelDimensionInfo size mismatch");
static_assert(offsetof(RtLevelDimensionInfo, ID) == 0x10, "RtLevelDimensionInfo.ID offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, Category) == 0x14, "RtLevelDimensionInfo.Category offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, DefaultEnviroProfile) == 0x18, "RtLevelDimensionInfo.DefaultEnviroProfile offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, CameraType) == 0x20, "RtLevelDimensionInfo.CameraType offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, BattleAreaList) == 0x28, "RtLevelDimensionInfo.BattleAreaList offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, CameraPrefabPath) == 0x30, "RtLevelDimensionInfo.CameraPrefabPath offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, ConstValues) == 0x38, "RtLevelDimensionInfo.ConstValues offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, SavedValues) == 0x40, "RtLevelDimensionInfo.SavedValues offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, SavedValueConfigDict) == 0x48, "RtLevelDimensionInfo.SavedValueConfigDict offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, TagContainer) == 0x50, "RtLevelDimensionInfo.TagContainer offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, IsExclusiveSaveMapSection) == 0x58, "RtLevelDimensionInfo.IsExclusiveSaveMapSection offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, UnlockAllMapSectionOnInitial) == 0x59, "RtLevelDimensionInfo.UnlockAllMapSectionOnInitial offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, GroupIndexList) == 0x60, "RtLevelDimensionInfo.GroupIndexList offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, ExclusiveSavedGroupIDList) == 0x68, "RtLevelDimensionInfo.ExclusiveSavedGroupIDList offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, StartGroupIndex) == 0x70, "RtLevelDimensionInfo.StartGroupIndex offset mismatch");
static_assert(offsetof(RtLevelDimensionInfo, StartAnchorID) == 0x74, "RtLevelDimensionInfo.StartAnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
