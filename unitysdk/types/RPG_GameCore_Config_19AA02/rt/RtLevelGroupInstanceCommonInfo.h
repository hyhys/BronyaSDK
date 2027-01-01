#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GroupSaveType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelGroupLoadSide.h"

#define RPG_GAMECORE_RTLEVELGROUPINSTANCECOMMONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1AB90)
#define RPG_GAMECORE_RTLEVELGROUPINSTANCECOMMONINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1A850)

namespace RPG::GameCore {
namespace offsets {
struct RtLevelGroupInstanceCommonInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18133u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsDelete = 0x10u;
    static constexpr ::std::size_t kField_Category = 0x14u;
    static constexpr ::std::size_t kField_SaveType = 0x18u;
    static constexpr ::std::size_t kField_IsHoyoGroup = 0x1Cu;
    static constexpr ::std::size_t kField_LoadSide = 0x20u;
    static constexpr ::std::size_t kField_LoadOnInitial = 0x24u;
    static constexpr ::std::size_t kField_GroupRefreshID = 0x28u;
    static constexpr ::std::size_t kField_UnloadCondition = 0x30u;
    static constexpr ::std::size_t kField_ForceUnloadCondition = 0x38u;
    static constexpr ::std::size_t kField_SystemUnlockCondition = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1AB90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1A850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtLevelGroupInstanceCommonInfo_TypeDefinitionIndex = 18133u;
#pragma pack(push, 1)
class RtLevelGroupInstanceCommonInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Boolean IsDelete; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::GroupCategory Category; // 0x14
    ::RPG::GameCore::GroupSaveType SaveType; // 0x18
    ::System::Boolean IsHoyoGroup; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::RPG::GameCore::LevelGroupLoadSide LoadSide; // 0x20
    ::System::Boolean LoadOnInitial; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 GroupRefreshID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::LevelGroupMissionConditionSet* UnloadCondition; // 0x30
    ::RPG::GameCore::LevelGroupMissionConditionSet* ForceUnloadCondition; // 0x38
    ::RPG::GameCore::LevelGroupSystemUnlockConditionSet* SystemUnlockCondition; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELGROUPINSTANCECOMMONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELGROUPINSTANCECOMMONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelGroupInstanceCommonInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtLevelGroupInstanceCommonInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTLEVELGROUPINSTANCECOMMONINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtLevelGroupInstanceCommonInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTLEVELGROUPINSTANCECOMMONINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtLevelGroupInstanceCommonInfo) == 0x48, "RtLevelGroupInstanceCommonInfo size mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, IsDelete) == 0x10, "RtLevelGroupInstanceCommonInfo.IsDelete offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, Category) == 0x14, "RtLevelGroupInstanceCommonInfo.Category offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, SaveType) == 0x18, "RtLevelGroupInstanceCommonInfo.SaveType offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, IsHoyoGroup) == 0x1C, "RtLevelGroupInstanceCommonInfo.IsHoyoGroup offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, LoadSide) == 0x20, "RtLevelGroupInstanceCommonInfo.LoadSide offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, LoadOnInitial) == 0x24, "RtLevelGroupInstanceCommonInfo.LoadOnInitial offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, GroupRefreshID) == 0x28, "RtLevelGroupInstanceCommonInfo.GroupRefreshID offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, UnloadCondition) == 0x30, "RtLevelGroupInstanceCommonInfo.UnloadCondition offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, ForceUnloadCondition) == 0x38, "RtLevelGroupInstanceCommonInfo.ForceUnloadCondition offset mismatch");
static_assert(offsetof(RtLevelGroupInstanceCommonInfo, SystemUnlockCondition) == 0x40, "RtLevelGroupInstanceCommonInfo.SystemUnlockCondition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
