#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCDD610)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCDD550)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCDD630)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLECLOSE_OFFSET UNITYSDK_OFFSET(0xDCDDC60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESETTLEANDEXIT_OFFSET UNITYSDK_OFFSET(0xDCDDCE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESAVEANDEXIT_OFFSET UNITYSDK_OFFSET(0xDCDDD50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESETTING_OFFSET UNITYSDK_OFFSET(0xDCDDDC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SYNCPROGRESSINFO_OFFSET UNITYSDK_OFFSET(0xDCDD810)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_DAY_OFFSET UNITYSDK_OFFSET(0xDCDDE60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_DAY_OFFSET UNITYSDK_OFFSET(0xDCDDE70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_STAR_OFFSET UNITYSDK_OFFSET(0xDCDDE80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_STAR_OFFSET UNITYSDK_OFFSET(0xDCDDE90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xDCDDEA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xDCDDEB0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_ISSHOWSTAR_OFFSET UNITYSDK_OFFSET(0xDCDDEC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_ISSHOWSTAR_OFFSET UNITYSDK_OFFSET(0xDCDDED0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_CLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDDEE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_CLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDDEF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SETTLEANDEXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDDF00)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SETTLEANDEXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDDF10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SAVEANDEXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDDF20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SAVEANDEXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDDF30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SETTINGCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDDF40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SETTINGCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDDF50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_ADD_REQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xDCDDF60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_REMOVE_REQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xDCDDFC0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayExitConfirmViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86815u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequestClose = 0x20u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SettleAndExitCommand_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x38u;
    static constexpr ::std::size_t kField_m_Day_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SaveAndExitCommand_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CloseCommand_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_OnConfirm = 0x58u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_SettingCommand_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_IsShowStar_k_u_BackingField = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCDD610u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCDD550u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCDD630u;
    static constexpr ::std::uintptr_t kRva_m_HandleClose = 0xDCDDC60u;
    static constexpr ::std::uintptr_t kRva_m_HandleSettleAndExit = 0xDCDDCE0u;
    static constexpr ::std::uintptr_t kRva_m_HandleSaveAndExit = 0xDCDDD50u;
    static constexpr ::std::uintptr_t kRva_m_HandleSetting = 0xDCDDDC0u;
    static constexpr ::std::uintptr_t kRva_m_SyncProgressInfo = 0xDCDD810u;
    static constexpr ::std::uintptr_t kRva_get_Day = 0xDCDDE60u;
    static constexpr ::std::uintptr_t kRva_set_Day = 0xDCDDE70u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xDCDDE80u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xDCDDE90u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xDCDDEA0u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xDCDDEB0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowStar = 0xDCDDEC0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowStar = 0xDCDDED0u;
    static constexpr ::std::uintptr_t kRva_get_CloseCommand = 0xDCDDEE0u;
    static constexpr ::std::uintptr_t kRva_set_CloseCommand = 0xDCDDEF0u;
    static constexpr ::std::uintptr_t kRva_get_SettleAndExitCommand = 0xDCDDF00u;
    static constexpr ::std::uintptr_t kRva_set_SettleAndExitCommand = 0xDCDDF10u;
    static constexpr ::std::uintptr_t kRva_get_SaveAndExitCommand = 0xDCDDF20u;
    static constexpr ::std::uintptr_t kRva_set_SaveAndExitCommand = 0xDCDDF30u;
    static constexpr ::std::uintptr_t kRva_get_SettingCommand = 0xDCDDF40u;
    static constexpr ::std::uintptr_t kRva_set_SettingCommand = 0xDCDDF50u;
    static constexpr ::std::uintptr_t kRva_add_RequestClose = 0xDCDDF60u;
    static constexpr ::std::uintptr_t kRva_remove_RequestClose = 0xDCDDFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayExitConfirmViewModel_TypeDefinitionIndex = 86815u;
#pragma pack(push, 1)
class ChenLingFesGameplayExitConfirmViewModel : public ::Sofa::BaseViewModel {
public:
    ::System::Action* RequestClose; // 0x20
    ::System::String* m_Score_k_u_BackingField; // 0x28
    ::Sofa::Core::SimpleCommand* m_SettleAndExitCommand_k_u_BackingField; // 0x30
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x38
    ::System::String* m_Day_k_u_BackingField; // 0x40
    ::Sofa::Core::SimpleCommand* m_SaveAndExitCommand_k_u_BackingField; // 0x48
    ::Sofa::Core::SimpleCommand* m_CloseCommand_k_u_BackingField; // 0x50
    ::Il2CppObject* m_OnConfirm; // 0x58
    ::System::String* m_Star_k_u_BackingField; // 0x60
    ::Sofa::Core::SimpleCommand* m_SettingCommand_k_u_BackingField; // 0x68
    ::System::Boolean m_IsShowStar_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCDD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel* (*)(::Il2CppObject*, ::HJPJAKIIOCN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCDD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel* Create(::Il2CppObject* a1, ::HJPJAKIIOCN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayExitConfirmViewModel* (*)(::Il2CppObject*, ::HJPJAKIIOCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCDD630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleClose { static constexpr ::std::uintptr_t rva = 0xDCDDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleClose"; using Fn = Fn_m_HandleClose; };
    ::System::Void m_HandleClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLECLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleSettleAndExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleSettleAndExit { static constexpr ::std::uintptr_t rva = 0xDCDDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleSettleAndExit"; using Fn = Fn_m_HandleSettleAndExit; };
    ::System::Void m_HandleSettleAndExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESETTLEANDEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESETTLEANDEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleSaveAndExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleSaveAndExit { static constexpr ::std::uintptr_t rva = 0xDCDDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleSaveAndExit"; using Fn = Fn_m_HandleSaveAndExit; };
    ::System::Void m_HandleSaveAndExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESAVEANDEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESAVEANDEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleSetting = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleSetting { static constexpr ::std::uintptr_t rva = 0xDCDDDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleSetting"; using Fn = Fn_m_HandleSetting; };
    ::System::Void m_HandleSetting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_HANDLESETTING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncProgressInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncProgressInfo { static constexpr ::std::uintptr_t rva = 0xDCDD810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncProgressInfo"; using Fn = Fn_m_SyncProgressInfo; };
    ::System::Void m_SyncProgressInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SYNCPROGRESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SYNCPROGRESSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Day = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Day { static constexpr ::std::uintptr_t rva = 0xDCDDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Day"; using Fn = Fn_get_Day; };
    ::System::String* get_Day(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_DAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_DAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Day = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Day { static constexpr ::std::uintptr_t rva = 0xDCDDE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Day"; using Fn = Fn_set_Day; };
    ::System::Void set_Day(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_DAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_DAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xDCDDE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::String* get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_STAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xDCDDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xDCDDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::String* get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xDCDDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowStar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowStar { static constexpr ::std::uintptr_t rva = 0xDCDDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowStar"; using Fn = Fn_get_IsShowStar; };
    ::System::Boolean get_IsShowStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_ISSHOWSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_ISSHOWSTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowStar = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowStar { static constexpr ::std::uintptr_t rva = 0xDCDDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowStar"; using Fn = Fn_set_IsShowStar; };
    ::System::Void set_IsShowStar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_ISSHOWSTAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_ISSHOWSTAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CloseCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseCommand { static constexpr ::std::uintptr_t rva = 0xDCDDEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseCommand"; using Fn = Fn_get_CloseCommand; };
    ::Sofa::Core::SimpleCommand* get_CloseCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_CLOSECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_CLOSECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CloseCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_CloseCommand { static constexpr ::std::uintptr_t rva = 0xDCDDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CloseCommand"; using Fn = Fn_set_CloseCommand; };
    ::System::Void set_CloseCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_CLOSECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_CLOSECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettleAndExitCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleAndExitCommand { static constexpr ::std::uintptr_t rva = 0xDCDDF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleAndExitCommand"; using Fn = Fn_get_SettleAndExitCommand; };
    ::Sofa::Core::SimpleCommand* get_SettleAndExitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SETTLEANDEXITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SETTLEANDEXITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleAndExitCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_SettleAndExitCommand { static constexpr ::std::uintptr_t rva = 0xDCDDF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleAndExitCommand"; using Fn = Fn_set_SettleAndExitCommand; };
    ::System::Void set_SettleAndExitCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SETTLEANDEXITCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SETTLEANDEXITCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SaveAndExitCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SaveAndExitCommand { static constexpr ::std::uintptr_t rva = 0xDCDDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SaveAndExitCommand"; using Fn = Fn_get_SaveAndExitCommand; };
    ::Sofa::Core::SimpleCommand* get_SaveAndExitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SAVEANDEXITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SAVEANDEXITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SaveAndExitCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_SaveAndExitCommand { static constexpr ::std::uintptr_t rva = 0xDCDDF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SaveAndExitCommand"; using Fn = Fn_set_SaveAndExitCommand; };
    ::System::Void set_SaveAndExitCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SAVEANDEXITCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SAVEANDEXITCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettingCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettingCommand { static constexpr ::std::uintptr_t rva = 0xDCDDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettingCommand"; using Fn = Fn_get_SettingCommand; };
    ::Sofa::Core::SimpleCommand* get_SettingCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SETTINGCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_GET_SETTINGCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettingCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_SettingCommand { static constexpr ::std::uintptr_t rva = 0xDCDDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettingCommand"; using Fn = Fn_set_SettingCommand; };
    ::System::Void set_SettingCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SETTINGCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_SET_SETTINGCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_RequestClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_RequestClose { static constexpr ::std::uintptr_t rva = 0xDCDDF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_RequestClose"; using Fn = Fn_add_RequestClose; };
    ::System::Void add_RequestClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_ADD_REQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_ADD_REQUESTCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_RequestClose = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_RequestClose { static constexpr ::std::uintptr_t rva = 0xDCDDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_RequestClose"; using Fn = Fn_remove_RequestClose; };
    ::System::Void remove_RequestClose(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_REMOVE_REQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYEXITCONFIRMVIEWMODEL_REMOVE_REQUESTCLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayExitConfirmViewModel) == 0x78, "ChenLingFesGameplayExitConfirmViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, RequestClose) == 0x20, "ChenLingFesGameplayExitConfirmViewModel.RequestClose offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_Score_k_u_BackingField) == 0x28, "ChenLingFesGameplayExitConfirmViewModel.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_SettleAndExitCommand_k_u_BackingField) == 0x30, "ChenLingFesGameplayExitConfirmViewModel.m_SettleAndExitCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_GameplayBridge) == 0x38, "ChenLingFesGameplayExitConfirmViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_Day_k_u_BackingField) == 0x40, "ChenLingFesGameplayExitConfirmViewModel.m_Day_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_SaveAndExitCommand_k_u_BackingField) == 0x48, "ChenLingFesGameplayExitConfirmViewModel.m_SaveAndExitCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_CloseCommand_k_u_BackingField) == 0x50, "ChenLingFesGameplayExitConfirmViewModel.m_CloseCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_OnConfirm) == 0x58, "ChenLingFesGameplayExitConfirmViewModel.m_OnConfirm offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_Star_k_u_BackingField) == 0x60, "ChenLingFesGameplayExitConfirmViewModel.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_SettingCommand_k_u_BackingField) == 0x68, "ChenLingFesGameplayExitConfirmViewModel.m_SettingCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayExitConfirmViewModel, m_IsShowStar_k_u_BackingField) == 0x70, "ChenLingFesGameplayExitConfirmViewModel.m_IsShowStar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
