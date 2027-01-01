#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_ACCOUNTLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC8BC20)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC89320)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_START_OFFSET UNITYSDK_OFFSET(0x1DC8A1B0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET UNITYSDK_OFFSET(0x1DC8A5E0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC8AB90)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONSHOWACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DC8AEA0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONHIDEACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DC8AEC0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTLISTOPERABILITYSTATUS_OFFSET UNITYSDK_OFFSET(0x1DC8AEE0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTTYPE_OFFSET UNITYSDK_OFFSET(0x1DC8B380)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTTEXT_OFFSET UNITYSDK_OFFSET(0x1DC8B570)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DC8B580)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONCOLLAPSELIST_OFFSET UNITYSDK_OFFSET(0x1DC8B5A0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONACCOUNTSELECTED_OFFSET UNITYSDK_OFFSET(0x1DC8B5C0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC8B7C0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DC8A390)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DC8B830)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_DELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC8B850)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET UNITYSDK_OFFSET(0x1DC8AE80)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATEACCOUNTLISTOPERABILITYSTATUS_OFFSET UNITYSDK_OFFSET(0x1DC8AEF0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATESELECTEDACCOUNTINFO_OFFSET UNITYSDK_OFFSET(0x1DC8B390)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DC8BBA0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DC8BBC0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DC8BBE0)
#define MIHOYO_SDK_WIN_ACCOUNTLIST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC8BC00)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct AccountList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9419u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_enterGameButton = 0x60u;
    static constexpr ::std::size_t kField_enterGameButtonText = 0x68u;
    static constexpr ::std::size_t kField_loginOtherAccountButton = 0x70u;
    static constexpr ::std::size_t kField_loginOtherAccountButtonText = 0x78u;
    static constexpr ::std::size_t kField_accountListDropdown = 0x80u;
    static constexpr ::std::size_t kField_showText = 0x88u;
    static constexpr ::std::size_t kField_expandButtonImage = 0x90u;
    static constexpr ::std::size_t kField_collapseButtonImage = 0x98u;
    static constexpr ::std::size_t kField_expandBackgroundImage = 0xA0u;
    static constexpr ::std::size_t kField_collapseBackgroundImage = 0xA8u;
    static constexpr ::std::size_t kField_deleteButton = 0xB0u;
    static constexpr ::std::size_t kField_accountIcon = 0xB8u;
    static constexpr ::std::size_t kField_m_accountListItemsInfo = 0xC0u;
    static constexpr ::std::size_t kField_m_strAccountType = 0xC8u;
    static constexpr ::std::size_t kField_m_strAccountText = 0xD0u;
    static constexpr ::std::size_t kField_m_strOperabilityStatus = 0xD8u;
    static constexpr ::std::size_t kField_OnCloseFullDelegate = 0xE0u;
    static constexpr ::std::size_t kField_OnLoginOtherAccountFullDelegate = 0xE8u;
    static constexpr ::std::size_t kField_OnConfirmFullDelegate = 0xF0u;
    static constexpr ::std::size_t kField_OnAccountSelectedFullDelegate = 0xF8u;
    static constexpr ::std::size_t kField_OnDeleteAccountListItemFullDelegate = 0x100u;
    static constexpr ::std::size_t kField_OnDeleteAccountFullDelegate = 0x108u;
    static constexpr ::std::size_t kField_OnNoticeExpandDropdownFullDelegate = 0x110u;
    static constexpr ::std::size_t kField_OnCollapseListFullDelegate = 0x118u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x6F30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC8BC20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC89320u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DC8A1B0u;
    static constexpr ::std::uintptr_t kRva_LoadAccountInfoData = 0x1DC8A5E0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC8AB90u;
    static constexpr ::std::uintptr_t kRva_OnShowAccountList = 0x1DC8AEA0u;
    static constexpr ::std::uintptr_t kRva_OnHideAccountList = 0x1DC8AEC0u;
    static constexpr ::std::uintptr_t kRva_OnChangeAccountListOperabilityStatus = 0x1DC8AEE0u;
    static constexpr ::std::uintptr_t kRva_OnChangeAccountType = 0x1DC8B380u;
    static constexpr ::std::uintptr_t kRva_OnChangeAccountText = 0x1DC8B570u;
    static constexpr ::std::uintptr_t kRva_OnNoticeExpandDropdown = 0x1DC8B580u;
    static constexpr ::std::uintptr_t kRva_OnCollapseList = 0x1DC8B5A0u;
    static constexpr ::std::uintptr_t kRva_OnAccountSelected = 0x1DC8B5C0u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC8B7C0u;
    static constexpr ::std::uintptr_t kRva_updateText = 0x1DC8A390u;
    static constexpr ::std::uintptr_t kRva_OnDeleteButtonClicked = 0x1DC8B830u;
    static constexpr ::std::uintptr_t kRva_DeleteAccount = 0x1DC8B850u;
    static constexpr ::std::uintptr_t kRva_UpdateDropdownTitle = 0x1DC8AE80u;
    static constexpr ::std::uintptr_t kRva_UpdateAccountListOperabilityStatus = 0x1DC8AEF0u;
    static constexpr ::std::uintptr_t kRva_UpdateSelectedAccountInfo = 0x1DC8B390u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DC8BBA0u;
    static constexpr ::std::uintptr_t kRva_OnConfirmButtonClicked = 0x1DC8BBC0u;
    static constexpr ::std::uintptr_t kRva_LoginOtherAccount = 0x1DC8BBE0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DC8BC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountList_TypeDefinitionIndex = 9419u;
#pragma pack(push, 1)
class AccountList : public ::MiHoYo::SDK::UIElement {
public:
    using AccountListItemInfo = ::MiHoYo::SDK::Win::AccountList__AccountListItemInfo;
    using AccountListItemsInfo = ::MiHoYo::SDK::Win::AccountList__AccountListItemsInfo;
    using u_u_c = ::MiHoYo::SDK::Win::AccountList__u_u_c;
    using u_u_c_u_DisplayClass57_0 = ::MiHoYo::SDK::Win::AccountList__u_u_c_u_DisplayClass57_0;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::UI::Button* enterGameButton; // 0x60
    ::UnityEngine::UI::Text* enterGameButtonText; // 0x68
    ::UnityEngine::UI::Button* loginOtherAccountButton; // 0x70
    ::UnityEngine::UI::Text* loginOtherAccountButtonText; // 0x78
    ::UnityEngine::UI::Dropdown* accountListDropdown; // 0x80
    ::UnityEngine::UI::Text* showText; // 0x88
    ::UnityEngine::UI::Image* expandButtonImage; // 0x90
    ::UnityEngine::UI::Image* collapseButtonImage; // 0x98
    ::UnityEngine::UI::Image* expandBackgroundImage; // 0xA0
    ::UnityEngine::UI::Image* collapseBackgroundImage; // 0xA8
    ::UnityEngine::UI::Button* deleteButton; // 0xB0
    ::UnityEngine::GameObject* accountIcon; // 0xB8
    ::MiHoYo::SDK::Win::AccountList__AccountListItemsInfo* m_accountListItemsInfo; // 0xC0
    ::System::String* m_strAccountType; // 0xC8
    ::System::String* m_strAccountText; // 0xD0
    ::System::String* m_strOperabilityStatus; // 0xD8
    ::System::Action* OnCloseFullDelegate; // 0xE0
    ::System::Action* OnLoginOtherAccountFullDelegate; // 0xE8
    ::System::Action* OnConfirmFullDelegate; // 0xF0
    ::Il2CppObject* OnAccountSelectedFullDelegate; // 0xF8
    ::Il2CppObject* OnDeleteAccountListItemFullDelegate; // 0x100
    ::System::Action* OnDeleteAccountFullDelegate; // 0x108
    ::System::Action* OnNoticeExpandDropdownFullDelegate; // 0x110
    ::System::Action* OnCollapseListFullDelegate; // 0x118
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::AccountList** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::AccountList**>(::Il2CppClass::GetStaticFieldFromIndex(AccountList_TypeDefinitionIndex, 0x6F30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC8BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC89320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DC8A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAccountInfoData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAccountInfoData { static constexpr ::std::uintptr_t rva = 0x1DC8A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAccountInfoData"; using Fn = Fn_LoadAccountInfoData; };
    ::System::Void LoadAccountInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Win::AccountList__AccountListItemsInfo*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC8AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::Win::AccountList__AccountListItemsInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::Win::AccountList__AccountListItemsInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnShowAccountList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnShowAccountList { static constexpr ::std::uintptr_t rva = 0x1DC8AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnShowAccountList"; using Fn = Fn_OnShowAccountList; };
    ::System::Void OnShowAccountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONSHOWACCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONSHOWACCOUNTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnHideAccountList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnHideAccountList { static constexpr ::std::uintptr_t rva = 0x1DC8AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHideAccountList"; using Fn = Fn_OnHideAccountList; };
    ::System::Void OnHideAccountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONHIDEACCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONHIDEACCOUNTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnChangeAccountListOperabilityStatus = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnChangeAccountListOperabilityStatus { static constexpr ::std::uintptr_t rva = 0x1DC8AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeAccountListOperabilityStatus"; using Fn = Fn_OnChangeAccountListOperabilityStatus; };
    ::System::Void OnChangeAccountListOperabilityStatus(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTLISTOPERABILITYSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTLISTOPERABILITYSTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChangeAccountType = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnChangeAccountType { static constexpr ::std::uintptr_t rva = 0x1DC8B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeAccountType"; using Fn = Fn_OnChangeAccountType; };
    ::System::Void OnChangeAccountType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnChangeAccountText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnChangeAccountText { static constexpr ::std::uintptr_t rva = 0x1DC8B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeAccountText"; using Fn = Fn_OnChangeAccountText; };
    ::System::Void OnChangeAccountText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONCHANGEACCOUNTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNoticeExpandDropdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNoticeExpandDropdown { static constexpr ::std::uintptr_t rva = 0x1DC8B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNoticeExpandDropdown"; using Fn = Fn_OnNoticeExpandDropdown; };
    ::System::Void OnNoticeExpandDropdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollapseList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollapseList { static constexpr ::std::uintptr_t rva = 0x1DC8B5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollapseList"; using Fn = Fn_OnCollapseList; };
    ::System::Void OnCollapseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONCOLLAPSELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONCOLLAPSELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAccountSelected = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnAccountSelected { static constexpr ::std::uintptr_t rva = 0x1DC8B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAccountSelected"; using Fn = Fn_OnAccountSelected; };
    ::System::Void OnAccountSelected(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONACCOUNTSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONACCOUNTSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC8B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_updateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateText { static constexpr ::std::uintptr_t rva = 0x1DC8A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateText"; using Fn = Fn_updateText; };
    ::System::Void updateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeleteButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeleteButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DC8B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeleteButtonClicked"; using Fn = Fn_OnDeleteButtonClicked; };
    ::System::Void OnDeleteButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteAccount = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DC8B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccount"; using Fn = Fn_DeleteAccount; };
    ::System::Void DeleteAccount(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_DELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_DELETEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateDropdownTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDropdownTitle { static constexpr ::std::uintptr_t rva = 0x1DC8AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDropdownTitle"; using Fn = Fn_UpdateDropdownTitle; };
    ::System::Void UpdateDropdownTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAccountListOperabilityStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAccountListOperabilityStatus { static constexpr ::std::uintptr_t rva = 0x1DC8AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAccountListOperabilityStatus"; using Fn = Fn_UpdateAccountListOperabilityStatus; };
    ::System::Void UpdateAccountListOperabilityStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATEACCOUNTLISTOPERABILITYSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATEACCOUNTLISTOPERABILITYSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSelectedAccountInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateSelectedAccountInfo { static constexpr ::std::uintptr_t rva = 0x1DC8B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSelectedAccountInfo"; using Fn = Fn_UpdateSelectedAccountInfo; };
    ::System::Void UpdateSelectedAccountInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATESELECTEDACCOUNTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_UPDATESELECTEDACCOUNTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DC8BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConfirmButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConfirmButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DC8BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirmButtonClicked"; using Fn = Fn_OnConfirmButtonClicked; };
    ::System::Void OnConfirmButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoginOtherAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoginOtherAccount { static constexpr ::std::uintptr_t rva = 0x1DC8BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginOtherAccount"; using Fn = Fn_LoginOtherAccount; };
    ::System::Void LoginOtherAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DC8BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_ACCOUNTLIST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_ACCOUNTLIST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountList) == 0x120, "AccountList size mismatch");
static_assert(offsetof(AccountList, closeButton) == 0x58, "AccountList.closeButton offset mismatch");
static_assert(offsetof(AccountList, enterGameButton) == 0x60, "AccountList.enterGameButton offset mismatch");
static_assert(offsetof(AccountList, enterGameButtonText) == 0x68, "AccountList.enterGameButtonText offset mismatch");
static_assert(offsetof(AccountList, loginOtherAccountButton) == 0x70, "AccountList.loginOtherAccountButton offset mismatch");
static_assert(offsetof(AccountList, loginOtherAccountButtonText) == 0x78, "AccountList.loginOtherAccountButtonText offset mismatch");
static_assert(offsetof(AccountList, accountListDropdown) == 0x80, "AccountList.accountListDropdown offset mismatch");
static_assert(offsetof(AccountList, showText) == 0x88, "AccountList.showText offset mismatch");
static_assert(offsetof(AccountList, expandButtonImage) == 0x90, "AccountList.expandButtonImage offset mismatch");
static_assert(offsetof(AccountList, collapseButtonImage) == 0x98, "AccountList.collapseButtonImage offset mismatch");
static_assert(offsetof(AccountList, expandBackgroundImage) == 0xA0, "AccountList.expandBackgroundImage offset mismatch");
static_assert(offsetof(AccountList, collapseBackgroundImage) == 0xA8, "AccountList.collapseBackgroundImage offset mismatch");
static_assert(offsetof(AccountList, deleteButton) == 0xB0, "AccountList.deleteButton offset mismatch");
static_assert(offsetof(AccountList, accountIcon) == 0xB8, "AccountList.accountIcon offset mismatch");
static_assert(offsetof(AccountList, m_accountListItemsInfo) == 0xC0, "AccountList.m_accountListItemsInfo offset mismatch");
static_assert(offsetof(AccountList, m_strAccountType) == 0xC8, "AccountList.m_strAccountType offset mismatch");
static_assert(offsetof(AccountList, m_strAccountText) == 0xD0, "AccountList.m_strAccountText offset mismatch");
static_assert(offsetof(AccountList, m_strOperabilityStatus) == 0xD8, "AccountList.m_strOperabilityStatus offset mismatch");
static_assert(offsetof(AccountList, OnCloseFullDelegate) == 0xE0, "AccountList.OnCloseFullDelegate offset mismatch");
static_assert(offsetof(AccountList, OnLoginOtherAccountFullDelegate) == 0xE8, "AccountList.OnLoginOtherAccountFullDelegate offset mismatch");
static_assert(offsetof(AccountList, OnConfirmFullDelegate) == 0xF0, "AccountList.OnConfirmFullDelegate offset mismatch");
static_assert(offsetof(AccountList, OnAccountSelectedFullDelegate) == 0xF8, "AccountList.OnAccountSelectedFullDelegate offset mismatch");
static_assert(offsetof(AccountList, OnDeleteAccountListItemFullDelegate) == 0x100, "AccountList.OnDeleteAccountListItemFullDelegate offset mismatch");
static_assert(offsetof(AccountList, OnDeleteAccountFullDelegate) == 0x108, "AccountList.OnDeleteAccountFullDelegate offset mismatch");
static_assert(offsetof(AccountList, OnNoticeExpandDropdownFullDelegate) == 0x110, "AccountList.OnNoticeExpandDropdownFullDelegate offset mismatch");
static_assert(offsetof(AccountList, OnCollapseListFullDelegate) == 0x118, "AccountList.OnCollapseListFullDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
