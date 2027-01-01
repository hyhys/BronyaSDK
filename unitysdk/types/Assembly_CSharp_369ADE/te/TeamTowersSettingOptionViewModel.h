#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A6FC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SELECT_OFFSET UNITYSDK_OFFSET(0xF6A6F00)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_REGISTERCLICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xF6A6DC0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xF6A6F60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xF6A6F70)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_OPTIONVALUE_OFFSET UNITYSDK_OFFSET(0xF6A6F80)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_OPTIONVALUE_OFFSET UNITYSDK_OFFSET(0xF6A6F90)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF6A6FA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF6A6FB0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersSettingOptionViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83759u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnClick = 0x10u;
    static constexpr ::std::size_t kField_m_DescText_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsSelected_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OptionValue_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A6FC0u;
    static constexpr ::std::uintptr_t kRva_Select = 0xF6A6F00u;
    static constexpr ::std::uintptr_t kRva_RegisterClickCallBack = 0xF6A6DC0u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xF6A6F60u;
    static constexpr ::std::uintptr_t kRva_set_DescText = 0xF6A6F70u;
    static constexpr ::std::uintptr_t kRva_get_OptionValue = 0xF6A6F80u;
    static constexpr ::std::uintptr_t kRva_set_OptionValue = 0xF6A6F90u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xF6A6FA0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xF6A6FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersSettingOptionViewModel_TypeDefinitionIndex = 83759u;
#pragma pack(push, 1)
class TeamTowersSettingOptionViewModel : public ::Il2CppObject {
public:
    ::Il2CppObject* m_OnClick; // 0x10
    ::RPG::Client::TextID m_DescText_k_u_BackingField; // 0x18
    ::System::Boolean m_IsSelected_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 m_OptionValue_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A6FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Select = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xF6A6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SELECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterClickCallBack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterClickCallBack { static constexpr ::std::uintptr_t rva = 0xF6A6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterClickCallBack"; using Fn = Fn_RegisterClickCallBack; };
    ::System::Void RegisterClickCallBack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_REGISTERCLICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_REGISTERCLICKCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescText = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xF6A6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::RPG::Client::TextID get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_DESCTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DescText = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_DescText { static constexpr ::std::uintptr_t rva = 0xF6A6F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DescText"; using Fn = Fn_set_DescText; };
    ::System::Void set_DescText(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_DESCTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_DESCTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OptionValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionValue { static constexpr ::std::uintptr_t rva = 0xF6A6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionValue"; using Fn = Fn_get_OptionValue; };
    ::System::UInt32 get_OptionValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_OPTIONVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_OPTIONVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OptionValue = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OptionValue { static constexpr ::std::uintptr_t rva = 0xF6A6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OptionValue"; using Fn = Fn_set_OptionValue; };
    ::System::Void set_OptionValue(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_OPTIONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_OPTIONVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xF6A6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xF6A6FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSETTINGOPTIONVIEWMODEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersSettingOptionViewModel) == 0x30, "TeamTowersSettingOptionViewModel size mismatch");
static_assert(offsetof(TeamTowersSettingOptionViewModel, m_OnClick) == 0x10, "TeamTowersSettingOptionViewModel.m_OnClick offset mismatch");
static_assert(offsetof(TeamTowersSettingOptionViewModel, m_DescText_k_u_BackingField) == 0x18, "TeamTowersSettingOptionViewModel.m_DescText_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersSettingOptionViewModel, m_IsSelected_k_u_BackingField) == 0x28, "TeamTowersSettingOptionViewModel.m_IsSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersSettingOptionViewModel, m_OptionValue_k_u_BackingField) == 0x2C, "TeamTowersSettingOptionViewModel.m_OptionValue_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
