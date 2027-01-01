#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFD5D60)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFD2100)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_START_OFFSET UNITYSDK_OFFSET(0x1DFD2ED0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET UNITYSDK_OFFSET(0x1DFD3300)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFD3C40)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATEDISPLAYEDACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DFD47F0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DFD4970)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONCOLLAPSELIST_OFFSET UNITYSDK_OFFSET(0x1DFD4A40)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONACCOUNTSELECTED_OFFSET UNITYSDK_OFFSET(0x1DFD4B30)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFD55C0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DFD30B0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD5630)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_DELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFD5770)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET UNITYSDK_OFFSET(0x1DFD3E10)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CHECKACCOUNTLISTDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DFD5B30)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DFD5CD0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DFD5CF0)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DFD5D20)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DFD5D40)
#define MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDELETEBUTTONCLICKED_B_51_0_OFFSET UNITYSDK_OFFSET(0x1DFD5DA0)

namespace MiHoYo::SDK::UI::Internal::OS {
namespace offsets {
struct AccountList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8503u;
    static constexpr ::std::size_t kSize = 0xF8u;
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
    static constexpr ::std::size_t kField_OnClose = 0xB8u;
    static constexpr ::std::size_t kField_OnConfirm = 0xC0u;
    static constexpr ::std::size_t kField_OnLoginOtherAccount = 0xC8u;
    static constexpr ::std::size_t kField_OnDeleteAccountBtnClicked = 0xD0u;
    static constexpr ::std::size_t kField_OnSelectAccount = 0xD8u;
    static constexpr ::std::size_t kField_OnClickLastButton = 0xE0u;
    static constexpr ::std::size_t kField_currentAccount = 0xE8u;
    static constexpr ::std::size_t kField_currentAccountList = 0xF0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x13520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFD5D60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFD2100u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFD2ED0u;
    static constexpr ::std::uintptr_t kRva_LoadAccountInfoData = 0x1DFD3300u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFD3C40u;
    static constexpr ::std::uintptr_t kRva_UpdateDisplayedAccountList = 0x1DFD47F0u;
    static constexpr ::std::uintptr_t kRva_OnNoticeExpandDropdown = 0x1DFD4970u;
    static constexpr ::std::uintptr_t kRva_OnCollapseList = 0x1DFD4A40u;
    static constexpr ::std::uintptr_t kRva_OnAccountSelected = 0x1DFD4B30u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFD55C0u;
    static constexpr ::std::uintptr_t kRva_updateText = 0x1DFD30B0u;
    static constexpr ::std::uintptr_t kRva_OnDeleteButtonClicked = 0x1DFD5630u;
    static constexpr ::std::uintptr_t kRva_DeleteAccount = 0x1DFD5770u;
    static constexpr ::std::uintptr_t kRva_UpdateDropdownTitle = 0x1DFD3E10u;
    static constexpr ::std::uintptr_t kRva_CheckAccountListDropdown = 0x1DFD5B30u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DFD5CD0u;
    static constexpr ::std::uintptr_t kRva_OnConfirmButtonClicked = 0x1DFD5CF0u;
    static constexpr ::std::uintptr_t kRva_LoginOtherAccount = 0x1DFD5D20u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DFD5D40u;
    static constexpr ::std::uintptr_t kRva_m_OnDeleteButtonClicked_b_u_51_0 = 0x1DFD5DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountList_TypeDefinitionIndex = 8503u;
#pragma pack(push, 1)
class AccountList : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::UI::Internal::OS::AccountList__u_u_c;
    using u_u_c_u_DisplayClass52_0 = ::MiHoYo::SDK::UI::Internal::OS::AccountList__u_u_c_u_DisplayClass52_0;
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
    ::System::Action* OnClose; // 0xB8
    ::Il2CppObject* OnConfirm; // 0xC0
    ::System::Action* OnLoginOtherAccount; // 0xC8
    ::Il2CppObject* OnDeleteAccountBtnClicked; // 0xD0
    ::Il2CppObject* OnSelectAccount; // 0xD8
    ::System::Action* OnClickLastButton; // 0xE0
    ::MiHoYo::SDK::AccountModel* currentAccount; // 0xE8
    ::Il2CppList<::MiHoYo::SDK::AccountModel*>* currentAccountList; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UI::Internal::OS::AccountList** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UI::Internal::OS::AccountList**>(::Il2CppClass::GetStaticFieldFromIndex(AccountList_TypeDefinitionIndex, 0x13520u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFD5D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFD2100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFD2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAccountInfoData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAccountInfoData { static constexpr ::std::uintptr_t rva = 0x1DFD3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAccountInfoData"; using Fn = Fn_LoadAccountInfoData; };
    ::System::Void LoadAccountInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFD3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::Il2CppList<::MiHoYo::SDK::AccountModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateDisplayedAccountList = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*);
    struct Hook_UpdateDisplayedAccountList { static constexpr ::std::uintptr_t rva = 0x1DFD47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDisplayedAccountList"; using Fn = Fn_UpdateDisplayedAccountList; };
    ::System::Void UpdateDisplayedAccountList(::Il2CppList<::MiHoYo::SDK::AccountModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATEDISPLAYEDACCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATEDISPLAYEDACCOUNTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNoticeExpandDropdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNoticeExpandDropdown { static constexpr ::std::uintptr_t rva = 0x1DFD4970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNoticeExpandDropdown"; using Fn = Fn_OnNoticeExpandDropdown; };
    ::System::Void OnNoticeExpandDropdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollapseList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollapseList { static constexpr ::std::uintptr_t rva = 0x1DFD4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollapseList"; using Fn = Fn_OnCollapseList; };
    ::System::Void OnCollapseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONCOLLAPSELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONCOLLAPSELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAccountSelected = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnAccountSelected { static constexpr ::std::uintptr_t rva = 0x1DFD4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAccountSelected"; using Fn = Fn_OnAccountSelected; };
    ::System::Void OnAccountSelected(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONACCOUNTSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONACCOUNTSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFD55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_updateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateText { static constexpr ::std::uintptr_t rva = 0x1DFD30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateText"; using Fn = Fn_updateText; };
    ::System::Void updateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeleteButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeleteButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeleteButtonClicked"; using Fn = Fn_OnDeleteButtonClicked; };
    ::System::Void OnDeleteButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteAccount = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DFD5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccount"; using Fn = Fn_DeleteAccount; };
    ::System::Void DeleteAccount(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_DELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_DELETEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateDropdownTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDropdownTitle { static constexpr ::std::uintptr_t rva = 0x1DFD3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDropdownTitle"; using Fn = Fn_UpdateDropdownTitle; };
    ::System::Void UpdateDropdownTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAccountListDropdown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckAccountListDropdown { static constexpr ::std::uintptr_t rva = 0x1DFD5B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAccountListDropdown"; using Fn = Fn_CheckAccountListDropdown; };
    ::System::Void CheckAccountListDropdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CHECKACCOUNTLISTDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CHECKACCOUNTLISTDROPDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DFD5CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConfirmButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConfirmButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DFD5CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirmButtonClicked"; using Fn = Fn_OnConfirmButtonClicked; };
    ::System::Void OnConfirmButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoginOtherAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoginOtherAccount { static constexpr ::std::uintptr_t rva = 0x1DFD5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginOtherAccount"; using Fn = Fn_LoginOtherAccount; };
    ::System::Void LoginOtherAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DFD5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDeleteButtonClicked_b_u_51_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::UI::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_OnDeleteButtonClicked_b_u_51_0 { static constexpr ::std::uintptr_t rva = 0x1DFD5DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDeleteButtonClicked>b__51_0"; using Fn = Fn_m_OnDeleteButtonClicked_b_u_51_0; };
    ::System::Void m_OnDeleteButtonClicked_b_u_51_0(::MiHoYo::SDK::UI::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDELETEBUTTONCLICKED_B_51_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::UI::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UI_INTERNAL_OS_ACCOUNTLIST_ONDELETEBUTTONCLICKED_B_51_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountList) == 0xF8, "AccountList size mismatch");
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
static_assert(offsetof(AccountList, OnClose) == 0xB8, "AccountList.OnClose offset mismatch");
static_assert(offsetof(AccountList, OnConfirm) == 0xC0, "AccountList.OnConfirm offset mismatch");
static_assert(offsetof(AccountList, OnLoginOtherAccount) == 0xC8, "AccountList.OnLoginOtherAccount offset mismatch");
static_assert(offsetof(AccountList, OnDeleteAccountBtnClicked) == 0xD0, "AccountList.OnDeleteAccountBtnClicked offset mismatch");
static_assert(offsetof(AccountList, OnSelectAccount) == 0xD8, "AccountList.OnSelectAccount offset mismatch");
static_assert(offsetof(AccountList, OnClickLastButton) == 0xE0, "AccountList.OnClickLastButton offset mismatch");
static_assert(offsetof(AccountList, currentAccount) == 0xE8, "AccountList.currentAccount offset mismatch");
static_assert(offsetof(AccountList, currentAccountList) == 0xF0, "AccountList.currentAccountList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::UI::Internal::OS
