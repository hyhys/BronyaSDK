#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A6FD0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_SUBMITNEWSETTING_OFFSET UNITYSDK_OFFSET(0xF6A7130)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_REGISTERSETTINGSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF6A7370)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_ISMOBILEUSESWIPECONTROL_OFFSET UNITYSDK_OFFSET(0xF6A7500)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITSETTINGGROUPS_OFFSET UNITYSDK_OFFSET(0xF6A70D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITBRICKCONTROLGROUP_OFFSET UNITYSDK_OFFSET(0xF6A7560)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITBRICKDIRECTIONGROUP_OFFSET UNITYSDK_OFFSET(0xF6A7850)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITMOBILEUSEBTNROTATEGROUP_OFFSET UNITYSDK_OFFSET(0xF6A7B40)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITKEYBOARDUSEWROTATEGROUP_OFFSET UNITYSDK_OFFSET(0xF6A7E30)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_SDKREPORTSETTINGSUBMIT_OFFSET UNITYSDK_OFFSET(0xF6A72A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_BRICKCONTROLSETTING_OFFSET UNITYSDK_OFFSET(0xF6A8120)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_BRICKDIRECTIONSETTING_OFFSET UNITYSDK_OFFSET(0xF6A8160)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_MOBILEUSEBTNROTATESETTING_OFFSET UNITYSDK_OFFSET(0xF6A81A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_KEYBOARDUSEWROTATESETTING_OFFSET UNITYSDK_OFFSET(0xF6A81E0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersSettingViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83761u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Settings = 0x10u;
    static constexpr ::std::size_t kField_m_MobileUseBtnRotateSetting = 0x18u;
    static constexpr ::std::size_t kField_m_BrickDirectionSetting = 0x20u;
    static constexpr ::std::size_t kField_m_BrickControlSetting = 0x28u;
    static constexpr ::std::size_t kField_m_Repository = 0x30u;
    static constexpr ::std::size_t kField_m_KeyBoardUseWRotateSetting = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A6FD0u;
    static constexpr ::std::uintptr_t kRva_SubmitNewSetting = 0xF6A7130u;
    static constexpr ::std::uintptr_t kRva_RegisterSettingsChangedCallback = 0xF6A7370u;
    static constexpr ::std::uintptr_t kRva_IsMobileUseSwipeControl = 0xF6A7500u;
    static constexpr ::std::uintptr_t kRva_m_InitSettingGroups = 0xF6A70D0u;
    static constexpr ::std::uintptr_t kRva_m_InitBrickControlGroup = 0xF6A7560u;
    static constexpr ::std::uintptr_t kRva_m_InitBrickDirectionGroup = 0xF6A7850u;
    static constexpr ::std::uintptr_t kRva_m_InitMobileUseBtnRotateGroup = 0xF6A7B40u;
    static constexpr ::std::uintptr_t kRva_m_InitKeyBoardUseWRotateGroup = 0xF6A7E30u;
    static constexpr ::std::uintptr_t kRva_m_SDKReportSettingSubmit = 0xF6A72A0u;
    static constexpr ::std::uintptr_t kRva_get_BrickControlSetting = 0xF6A8120u;
    static constexpr ::std::uintptr_t kRva_get_BrickDirectionSetting = 0xF6A8160u;
    static constexpr ::std::uintptr_t kRva_get_MobileUseBtnRotateSetting = 0xF6A81A0u;
    static constexpr ::std::uintptr_t kRva_get_KeyBoardUseWRotateSetting = 0xF6A81E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersSettingViewModel_TypeDefinitionIndex = 83761u;
#pragma pack(push, 1)
class TeamTowersSettingViewModel : public ::Il2CppObject {
public:
    ::NNGPFFCBCFC* m_Settings; // 0x10
    ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* m_MobileUseBtnRotateSetting; // 0x18
    ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* m_BrickDirectionSetting; // 0x20
    ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* m_BrickControlSetting; // 0x28
    ::LGGELBFHJIM* m_Repository; // 0x30
    ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* m_KeyBoardUseWRotateSetting; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A6FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SubmitNewSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SubmitNewSetting { static constexpr ::std::uintptr_t rva = 0xF6A7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitNewSetting"; using Fn = Fn_SubmitNewSetting; };
    ::System::Void SubmitNewSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_SUBMITNEWSETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_SUBMITNEWSETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterSettingsChangedCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterSettingsChangedCallback { static constexpr ::std::uintptr_t rva = 0xF6A7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSettingsChangedCallback"; using Fn = Fn_RegisterSettingsChangedCallback; };
    ::System::Void RegisterSettingsChangedCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_REGISTERSETTINGSCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_REGISTERSETTINGSCHANGEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMobileUseSwipeControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsMobileUseSwipeControl { static constexpr ::std::uintptr_t rva = 0xF6A7500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMobileUseSwipeControl"; using Fn = Fn_IsMobileUseSwipeControl; };
    ::System::Boolean IsMobileUseSwipeControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_ISMOBILEUSESWIPECONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_ISMOBILEUSESWIPECONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSettingGroups = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSettingGroups { static constexpr ::std::uintptr_t rva = 0xF6A70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSettingGroups"; using Fn = Fn_m_InitSettingGroups; };
    ::System::Void m_InitSettingGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITSETTINGGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITSETTINGGROUPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBrickControlGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBrickControlGroup { static constexpr ::std::uintptr_t rva = 0xF6A7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBrickControlGroup"; using Fn = Fn_m_InitBrickControlGroup; };
    ::System::Void m_InitBrickControlGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITBRICKCONTROLGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITBRICKCONTROLGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitBrickDirectionGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitBrickDirectionGroup { static constexpr ::std::uintptr_t rva = 0xF6A7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitBrickDirectionGroup"; using Fn = Fn_m_InitBrickDirectionGroup; };
    ::System::Void m_InitBrickDirectionGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITBRICKDIRECTIONGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITBRICKDIRECTIONGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMobileUseBtnRotateGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMobileUseBtnRotateGroup { static constexpr ::std::uintptr_t rva = 0xF6A7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMobileUseBtnRotateGroup"; using Fn = Fn_m_InitMobileUseBtnRotateGroup; };
    ::System::Void m_InitMobileUseBtnRotateGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITMOBILEUSEBTNROTATEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITMOBILEUSEBTNROTATEGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitKeyBoardUseWRotateGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitKeyBoardUseWRotateGroup { static constexpr ::std::uintptr_t rva = 0xF6A7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitKeyBoardUseWRotateGroup"; using Fn = Fn_m_InitKeyBoardUseWRotateGroup; };
    ::System::Void m_InitKeyBoardUseWRotateGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITKEYBOARDUSEWROTATEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_INITKEYBOARDUSEWROTATEGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SDKReportSettingSubmit = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::BrickControlType, ::RPG::Client::TeamTowers::BrickDirectionType, const ::MethodInfo*);
    struct Hook_m_SDKReportSettingSubmit { static constexpr ::std::uintptr_t rva = 0xF6A72A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SDKReportSettingSubmit"; using Fn = Fn_m_SDKReportSettingSubmit; };
    ::System::Void m_SDKReportSettingSubmit(::RPG::Client::TeamTowers::BrickControlType a1, ::RPG::Client::TeamTowers::BrickDirectionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_SDKREPORTSETTINGSUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::BrickControlType, ::RPG::Client::TeamTowers::BrickDirectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_SDKREPORTSETTINGSUBMIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BrickControlSetting = ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrickControlSetting { static constexpr ::std::uintptr_t rva = 0xF6A8120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrickControlSetting"; using Fn = Fn_get_BrickControlSetting; };
    ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* get_BrickControlSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_BRICKCONTROLSETTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_BRICKCONTROLSETTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BrickDirectionSetting = ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrickDirectionSetting { static constexpr ::std::uintptr_t rva = 0xF6A8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrickDirectionSetting"; using Fn = Fn_get_BrickDirectionSetting; };
    ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* get_BrickDirectionSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_BRICKDIRECTIONSETTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_BRICKDIRECTIONSETTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MobileUseBtnRotateSetting = ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MobileUseBtnRotateSetting { static constexpr ::std::uintptr_t rva = 0xF6A81A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MobileUseBtnRotateSetting"; using Fn = Fn_get_MobileUseBtnRotateSetting; };
    ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* get_MobileUseBtnRotateSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_MOBILEUSEBTNROTATESETTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_MOBILEUSEBTNROTATESETTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeyBoardUseWRotateSetting = ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyBoardUseWRotateSetting { static constexpr ::std::uintptr_t rva = 0xF6A81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyBoardUseWRotateSetting"; using Fn = Fn_get_KeyBoardUseWRotateSetting; };
    ::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* get_KeyBoardUseWRotateSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_KEYBOARDUSEWROTATESETTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersSettingGroupViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGVIEWMODEL_GET_KEYBOARDUSEWROTATESETTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersSettingViewModel) == 0x40, "TeamTowersSettingViewModel size mismatch");
static_assert(offsetof(TeamTowersSettingViewModel, m_Settings) == 0x10, "TeamTowersSettingViewModel.m_Settings offset mismatch");
static_assert(offsetof(TeamTowersSettingViewModel, m_MobileUseBtnRotateSetting) == 0x18, "TeamTowersSettingViewModel.m_MobileUseBtnRotateSetting offset mismatch");
static_assert(offsetof(TeamTowersSettingViewModel, m_BrickDirectionSetting) == 0x20, "TeamTowersSettingViewModel.m_BrickDirectionSetting offset mismatch");
static_assert(offsetof(TeamTowersSettingViewModel, m_BrickControlSetting) == 0x28, "TeamTowersSettingViewModel.m_BrickControlSetting offset mismatch");
static_assert(offsetof(TeamTowersSettingViewModel, m_Repository) == 0x30, "TeamTowersSettingViewModel.m_Repository offset mismatch");
static_assert(offsetof(TeamTowersSettingViewModel, m_KeyBoardUseWRotateSetting) == 0x38, "TeamTowersSettingViewModel.m_KeyBoardUseWRotateSetting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
