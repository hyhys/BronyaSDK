#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A6EB0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SELECTOPTION_OFFSET UNITYSDK_OFFSET(0xF6A6A60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_REGISTERCLICKCALLBACKFOROPTIONS_OFFSET UNITYSDK_OFFSET(0xF6A6BE0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_REGISTERGROUPREFRESHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF6A6E10)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xF6A6E60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xF6A6E70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_SELECTEDOPTIONVALUE_OFFSET UNITYSDK_OFFSET(0xF6A6E80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SET_SELECTEDOPTIONVALUE_OFFSET UNITYSDK_OFFSET(0xF6A6E90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_OPTIONS_OFFSET UNITYSDK_OFFSET(0xF6A6EA0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersSettingGroupViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83760u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Options_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RefreshGroupCallBack = 0x18u;
    static constexpr ::std::size_t kField_m_TitleText_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SelectedOptionValue_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A6EB0u;
    static constexpr ::std::uintptr_t kRva_SelectOption = 0xF6A6A60u;
    static constexpr ::std::uintptr_t kRva_RegisterClickCallBackForOptions = 0xF6A6BE0u;
    static constexpr ::std::uintptr_t kRva_RegisterGroupRefreshCallBack = 0xF6A6E10u;
    static constexpr ::std::uintptr_t kRva_get_TitleText = 0xF6A6E60u;
    static constexpr ::std::uintptr_t kRva_set_TitleText = 0xF6A6E70u;
    static constexpr ::std::uintptr_t kRva_get_SelectedOptionValue = 0xF6A6E80u;
    static constexpr ::std::uintptr_t kRva_set_SelectedOptionValue = 0xF6A6E90u;
    static constexpr ::std::uintptr_t kRva_get_Options = 0xF6A6EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersSettingGroupViewModel_TypeDefinitionIndex = 83760u;
#pragma pack(push, 1)
class TeamTowersSettingGroupViewModel : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersSettingOptionViewModel*>* m_Options_k_u_BackingField; // 0x10
    ::System::Action* m_RefreshGroupCallBack; // 0x18
    ::RPG::Client::TextID m_TitleText_k_u_BackingField; // 0x20
    ::System::UInt32 m_SelectedOptionValue_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectOption = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectOption { static constexpr ::std::uintptr_t rva = 0xF6A6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectOption"; using Fn = Fn_SelectOption; };
    ::System::Void SelectOption(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SELECTOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SELECTOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterClickCallBackForOptions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterClickCallBackForOptions { static constexpr ::std::uintptr_t rva = 0xF6A6BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterClickCallBackForOptions"; using Fn = Fn_RegisterClickCallBackForOptions; };
    ::System::Void RegisterClickCallBackForOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_REGISTERCLICKCALLBACKFOROPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_REGISTERCLICKCALLBACKFOROPTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterGroupRefreshCallBack = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterGroupRefreshCallBack { static constexpr ::std::uintptr_t rva = 0xF6A6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterGroupRefreshCallBack"; using Fn = Fn_RegisterGroupRefreshCallBack; };
    ::System::Void RegisterGroupRefreshCallBack(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_REGISTERGROUPREFRESHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_REGISTERGROUPREFRESHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TitleText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleText { static constexpr ::std::uintptr_t rva = 0xF6A6E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitleText"; using Fn = Fn_get_TitleText; };
    ::RPG::Client::TextID get_TitleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_TITLETEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_TITLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TitleText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TitleText { static constexpr ::std::uintptr_t rva = 0xF6A6E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TitleText"; using Fn = Fn_set_TitleText; };
    ::System::Void set_TitleText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SET_TITLETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SET_TITLETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedOptionValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedOptionValue { static constexpr ::std::uintptr_t rva = 0xF6A6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedOptionValue"; using Fn = Fn_get_SelectedOptionValue; };
    ::System::UInt32 get_SelectedOptionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_SELECTEDOPTIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_SELECTEDOPTIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectedOptionValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SelectedOptionValue { static constexpr ::std::uintptr_t rva = 0xF6A6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectedOptionValue"; using Fn = Fn_set_SelectedOptionValue; };
    ::System::Void set_SelectedOptionValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SET_SELECTEDOPTIONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_SET_SELECTEDOPTIONVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Options = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersSettingOptionViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Options { static constexpr ::std::uintptr_t rva = 0xF6A6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Options"; using Fn = Fn_get_Options; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersSettingOptionViewModel*>* get_Options(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_OPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersSettingOptionViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGGROUPVIEWMODEL_GET_OPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersSettingGroupViewModel) == 0x38, "TeamTowersSettingGroupViewModel size mismatch");
static_assert(offsetof(TeamTowersSettingGroupViewModel, m_Options_k_u_BackingField) == 0x10, "TeamTowersSettingGroupViewModel.m_Options_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersSettingGroupViewModel, m_RefreshGroupCallBack) == 0x18, "TeamTowersSettingGroupViewModel.m_RefreshGroupCallBack offset mismatch");
static_assert(offsetof(TeamTowersSettingGroupViewModel, m_TitleText_k_u_BackingField) == 0x20, "TeamTowersSettingGroupViewModel.m_TitleText_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersSettingGroupViewModel, m_SelectedOptionValue_k_u_BackingField) == 0x30, "TeamTowersSettingGroupViewModel.m_SelectedOptionValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
