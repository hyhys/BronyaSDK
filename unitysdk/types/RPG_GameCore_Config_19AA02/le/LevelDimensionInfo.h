#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelDimensionCategory.h"

#define RPG_GAMECORE_LEVELDIMENSIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F897790)
#define RPG_GAMECORE_LEVELDIMENSIONINFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F897310)

namespace RPG::GameCore {
namespace offsets {
struct LevelDimensionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18142u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_OverrideEnviroProfile = 0x18u;
    static constexpr ::std::size_t kField_OverrideBattleAreaList = 0x20u;
    static constexpr ::std::size_t kField_OverrideCameraPrefabPath = 0x28u;
    static constexpr ::std::size_t kField_Category = 0x30u;
    static constexpr ::std::size_t kField_OverrideCustomData = 0x38u;
    static constexpr ::std::size_t kField_SavedValueConfigDict = 0x40u;
    static constexpr ::std::size_t kField_IsExclusiveSaveMapSection = 0x48u;
    static constexpr ::std::size_t kField_UnlockAllMapSectionOnInitial = 0x49u;
    static constexpr ::std::size_t kField_TagContainer = 0x50u;
    static constexpr ::std::size_t kField_OverrideStartGroupID = 0x58u;
    static constexpr ::std::size_t kField_OverrideStartAnchorID = 0x5Cu;
    static constexpr ::std::size_t kField_DisableExport = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F897790u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F897310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDimensionInfo_TypeDefinitionIndex = 18142u;
#pragma pack(push, 1)
class LevelDimensionInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* OverrideEnviroProfile; // 0x18
    ::Il2CppArray<::RPG::GameCore::LevelBattleAreaInfo*>* OverrideBattleAreaList; // 0x20
    ::System::String* OverrideCameraPrefabPath; // 0x28
    ::RPG::GameCore::LevelDimensionCategory Category; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::FloorCustomDataConfig* OverrideCustomData; // 0x38
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SavedValueDimensionConfig*>* SavedValueConfigDict; // 0x40
    ::System::Boolean IsExclusiveSaveMapSection; // 0x48
    ::System::Boolean UnlockAllMapSectionOnInitial; // 0x49
    ::std::uint8_t _pad_0x4A[0x6];
    ::RPG::GameCore::HoyoTagContainer* TagContainer; // 0x50
    ::System::UInt32 OverrideStartGroupID; // 0x58
    ::System::UInt32 OverrideStartAnchorID; // 0x5C
    ::System::Boolean DisableExport; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F897790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionInfo**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F897310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelDimensionInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDIMENSIONINFO_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelDimensionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDIMENSIONINFO_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDimensionInfo) == 0x68, "LevelDimensionInfo size mismatch");
static_assert(offsetof(LevelDimensionInfo, ID) == 0x10, "LevelDimensionInfo.ID offset mismatch");
static_assert(offsetof(LevelDimensionInfo, OverrideEnviroProfile) == 0x18, "LevelDimensionInfo.OverrideEnviroProfile offset mismatch");
static_assert(offsetof(LevelDimensionInfo, OverrideBattleAreaList) == 0x20, "LevelDimensionInfo.OverrideBattleAreaList offset mismatch");
static_assert(offsetof(LevelDimensionInfo, OverrideCameraPrefabPath) == 0x28, "LevelDimensionInfo.OverrideCameraPrefabPath offset mismatch");
static_assert(offsetof(LevelDimensionInfo, Category) == 0x30, "LevelDimensionInfo.Category offset mismatch");
static_assert(offsetof(LevelDimensionInfo, OverrideCustomData) == 0x38, "LevelDimensionInfo.OverrideCustomData offset mismatch");
static_assert(offsetof(LevelDimensionInfo, SavedValueConfigDict) == 0x40, "LevelDimensionInfo.SavedValueConfigDict offset mismatch");
static_assert(offsetof(LevelDimensionInfo, IsExclusiveSaveMapSection) == 0x48, "LevelDimensionInfo.IsExclusiveSaveMapSection offset mismatch");
static_assert(offsetof(LevelDimensionInfo, UnlockAllMapSectionOnInitial) == 0x49, "LevelDimensionInfo.UnlockAllMapSectionOnInitial offset mismatch");
static_assert(offsetof(LevelDimensionInfo, TagContainer) == 0x50, "LevelDimensionInfo.TagContainer offset mismatch");
static_assert(offsetof(LevelDimensionInfo, OverrideStartGroupID) == 0x58, "LevelDimensionInfo.OverrideStartGroupID offset mismatch");
static_assert(offsetof(LevelDimensionInfo, OverrideStartAnchorID) == 0x5C, "LevelDimensionInfo.OverrideStartAnchorID offset mismatch");
static_assert(offsetof(LevelDimensionInfo, DisableExport) == 0x60, "LevelDimensionInfo.DisableExport offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
