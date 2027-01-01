#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD53560)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD506A0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_START_OFFSET UNITYSDK_OFFSET(0x1DD516D0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET UNITYSDK_OFFSET(0x1DD51B00)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD52360)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DD526F0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONCOLLAPSELIST_OFFSET UNITYSDK_OFFSET(0x1DD527C0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONACCOUNTSELECTED_OFFSET UNITYSDK_OFFSET(0x1DD52890)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATECURRENTACCOUNTICON_OFFSET UNITYSDK_OFFSET(0x1DD52B00)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD52C30)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD518B0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DD52CA0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_DELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DD52DE0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_DELETEACCOUNT_OFFSET_2 UNITYSDK_OFFSET(0x1DD531A0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET UNITYSDK_OFFSET(0x1DD52530)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CHECKACCOUNTLISTDROPDOWN_OFFSET UNITYSDK_OFFSET(0x1DD53330)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD534D0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0x1DD534F0)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DD53520)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD53540)
#define MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDELETEBUTTONCLICKED_B_48_0_OFFSET UNITYSDK_OFFSET(0x1DD535A0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaAccountList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9432u;
    static constexpr ::std::size_t kSize = 0x108u;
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
    static constexpr ::std::size_t kField_OnDeleteAccount = 0xD0u;
    static constexpr ::std::size_t kField_OnDeleteAccountRecord = 0xD8u;
    static constexpr ::std::size_t kField_OnSelectAccount = 0xE0u;
    static constexpr ::std::size_t kField_OnClickLastButton = 0xE8u;
    static constexpr ::std::size_t kField_currentAccount = 0xF0u;
    static constexpr ::std::size_t kField_currentAccountIcon = 0xF8u;
    static constexpr ::std::size_t kField_currentAccountList = 0x100u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x19230u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD53560u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD506A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DD516D0u;
    static constexpr ::std::uintptr_t kRva_LoadAccountInfoData = 0x1DD51B00u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD52360u;
    static constexpr ::std::uintptr_t kRva_OnNoticeExpandDropdown = 0x1DD526F0u;
    static constexpr ::std::uintptr_t kRva_OnCollapseList = 0x1DD527C0u;
    static constexpr ::std::uintptr_t kRva_OnAccountSelected = 0x1DD52890u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentAccountIcon = 0x1DD52B00u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD52C30u;
    static constexpr ::std::uintptr_t kRva_updateText = 0x1DD518B0u;
    static constexpr ::std::uintptr_t kRva_OnDeleteButtonClicked = 0x1DD52CA0u;
    static constexpr ::std::uintptr_t kRva_DeleteAccount = 0x1DD52DE0u;
    static constexpr ::std::uintptr_t kRva_DeleteAccount_2 = 0x1DD531A0u;
    static constexpr ::std::uintptr_t kRva_UpdateDropdownTitle = 0x1DD52530u;
    static constexpr ::std::uintptr_t kRva_CheckAccountListDropdown = 0x1DD53330u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD534D0u;
    static constexpr ::std::uintptr_t kRva_OnConfirmButtonClicked = 0x1DD534F0u;
    static constexpr ::std::uintptr_t kRva_LoginOtherAccount = 0x1DD53520u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD53540u;
    static constexpr ::std::uintptr_t kRva_m_OnDeleteButtonClicked_b_u_48_0 = 0x1DD535A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaAccountList_TypeDefinitionIndex = 9432u;
#pragma pack(push, 1)
class OverseaAccountList : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::OverseaAccountList__u_u_c;
    using u_u_c_u_DisplayClass49_0 = ::MiHoYo::SDK::Win::OverseaAccountList__u_u_c_u_DisplayClass49_0;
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
    ::Il2CppObject* OnDeleteAccount; // 0xD0
    ::Il2CppObject* OnDeleteAccountRecord; // 0xD8
    ::Il2CppObject* OnSelectAccount; // 0xE0
    ::System::Action* OnClickLastButton; // 0xE8
    ::MiHoYo::SDK::AccountModel* currentAccount; // 0xF0
    ::UnityEngine::UI::Image* currentAccountIcon; // 0xF8
    ::Il2CppList<::MiHoYo::SDK::AccountModel*>* currentAccountList; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::OverseaAccountList** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::OverseaAccountList**>(::Il2CppClass::GetStaticFieldFromIndex(OverseaAccountList_TypeDefinitionIndex, 0x19230u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD53560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD506A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DD516D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadAccountInfoData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadAccountInfoData { static constexpr ::std::uintptr_t rva = 0x1DD51B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAccountInfoData"; using Fn = Fn_LoadAccountInfoData; };
    ::System::Void LoadAccountInfoData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_LOADACCOUNTINFODATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD52360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::Il2CppList<::MiHoYo::SDK::AccountModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::MiHoYo::SDK::AccountModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnNoticeExpandDropdown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNoticeExpandDropdown { static constexpr ::std::uintptr_t rva = 0x1DD526F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNoticeExpandDropdown"; using Fn = Fn_OnNoticeExpandDropdown; };
    ::System::Void OnNoticeExpandDropdown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONNOTICEEXPANDDROPDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCollapseList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnCollapseList { static constexpr ::std::uintptr_t rva = 0x1DD527C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollapseList"; using Fn = Fn_OnCollapseList; };
    ::System::Void OnCollapseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONCOLLAPSELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONCOLLAPSELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAccountSelected = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnAccountSelected { static constexpr ::std::uintptr_t rva = 0x1DD52890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAccountSelected"; using Fn = Fn_OnAccountSelected; };
    ::System::Void OnAccountSelected(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONACCOUNTSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONACCOUNTSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCurrentAccountIcon = ::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::AuthTicketThirdParty, const ::MethodInfo*);
    struct Hook_UpdateCurrentAccountIcon { static constexpr ::std::uintptr_t rva = 0x1DD52B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentAccountIcon"; using Fn = Fn_UpdateCurrentAccountIcon; };
    ::System::Void UpdateCurrentAccountIcon(::System::Boolean a1, ::MiHoYo::SDK::AuthTicketThirdParty a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATECURRENTACCOUNTICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::MiHoYo::SDK::AuthTicketThirdParty, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATECURRENTACCOUNTICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD52C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_updateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateText { static constexpr ::std::uintptr_t rva = 0x1DD518B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateText"; using Fn = Fn_updateText; };
    ::System::Void updateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDeleteButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDeleteButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DD52CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDeleteButtonClicked"; using Fn = Fn_OnDeleteButtonClicked; };
    ::System::Void OnDeleteButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDELETEBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteAccount = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DD52DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccount"; using Fn = Fn_DeleteAccount; };
    ::System::Void DeleteAccount(::System::String* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_DELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_DELETEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteAccount_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_DeleteAccount_2 { static constexpr ::std::uintptr_t rva = 0x1DD531A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccount"; using Fn = Fn_DeleteAccount_2; };
    ::System::Void DeleteAccount_2(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_DELETEACCOUNT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_DELETEACCOUNT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateDropdownTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateDropdownTitle { static constexpr ::std::uintptr_t rva = 0x1DD52530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDropdownTitle"; using Fn = Fn_UpdateDropdownTitle; };
    ::System::Void UpdateDropdownTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_UPDATEDROPDOWNTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckAccountListDropdown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckAccountListDropdown { static constexpr ::std::uintptr_t rva = 0x1DD53330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAccountListDropdown"; using Fn = Fn_CheckAccountListDropdown; };
    ::System::Void CheckAccountListDropdown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CHECKACCOUNTLISTDROPDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CHECKACCOUNTLISTDROPDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD534D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnConfirmButtonClicked = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnConfirmButtonClicked { static constexpr ::std::uintptr_t rva = 0x1DD534F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirmButtonClicked"; using Fn = Fn_OnConfirmButtonClicked; };
    ::System::Void OnConfirmButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONCONFIRMBUTTONCLICKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoginOtherAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoginOtherAccount { static constexpr ::std::uintptr_t rva = 0x1DD53520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginOtherAccount"; using Fn = Fn_LoginOtherAccount; };
    ::System::Void LoginOtherAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_LOGINOTHERACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD53540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDeleteButtonClicked_b_u_48_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_OnDeleteButtonClicked_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x1DD535A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDeleteButtonClicked>b__48_0"; using Fn = Fn_m_OnDeleteButtonClicked_b_u_48_0; };
    ::System::Void m_OnDeleteButtonClicked_b_u_48_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDELETEBUTTONCLICKED_B_48_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAACCOUNTLIST_ONDELETEBUTTONCLICKED_B_48_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaAccountList) == 0x108, "OverseaAccountList size mismatch");
static_assert(offsetof(OverseaAccountList, closeButton) == 0x58, "OverseaAccountList.closeButton offset mismatch");
static_assert(offsetof(OverseaAccountList, enterGameButton) == 0x60, "OverseaAccountList.enterGameButton offset mismatch");
static_assert(offsetof(OverseaAccountList, enterGameButtonText) == 0x68, "OverseaAccountList.enterGameButtonText offset mismatch");
static_assert(offsetof(OverseaAccountList, loginOtherAccountButton) == 0x70, "OverseaAccountList.loginOtherAccountButton offset mismatch");
static_assert(offsetof(OverseaAccountList, loginOtherAccountButtonText) == 0x78, "OverseaAccountList.loginOtherAccountButtonText offset mismatch");
static_assert(offsetof(OverseaAccountList, accountListDropdown) == 0x80, "OverseaAccountList.accountListDropdown offset mismatch");
static_assert(offsetof(OverseaAccountList, showText) == 0x88, "OverseaAccountList.showText offset mismatch");
static_assert(offsetof(OverseaAccountList, expandButtonImage) == 0x90, "OverseaAccountList.expandButtonImage offset mismatch");
static_assert(offsetof(OverseaAccountList, collapseButtonImage) == 0x98, "OverseaAccountList.collapseButtonImage offset mismatch");
static_assert(offsetof(OverseaAccountList, expandBackgroundImage) == 0xA0, "OverseaAccountList.expandBackgroundImage offset mismatch");
static_assert(offsetof(OverseaAccountList, collapseBackgroundImage) == 0xA8, "OverseaAccountList.collapseBackgroundImage offset mismatch");
static_assert(offsetof(OverseaAccountList, deleteButton) == 0xB0, "OverseaAccountList.deleteButton offset mismatch");
static_assert(offsetof(OverseaAccountList, OnClose) == 0xB8, "OverseaAccountList.OnClose offset mismatch");
static_assert(offsetof(OverseaAccountList, OnConfirm) == 0xC0, "OverseaAccountList.OnConfirm offset mismatch");
static_assert(offsetof(OverseaAccountList, OnLoginOtherAccount) == 0xC8, "OverseaAccountList.OnLoginOtherAccount offset mismatch");
static_assert(offsetof(OverseaAccountList, OnDeleteAccount) == 0xD0, "OverseaAccountList.OnDeleteAccount offset mismatch");
static_assert(offsetof(OverseaAccountList, OnDeleteAccountRecord) == 0xD8, "OverseaAccountList.OnDeleteAccountRecord offset mismatch");
static_assert(offsetof(OverseaAccountList, OnSelectAccount) == 0xE0, "OverseaAccountList.OnSelectAccount offset mismatch");
static_assert(offsetof(OverseaAccountList, OnClickLastButton) == 0xE8, "OverseaAccountList.OnClickLastButton offset mismatch");
static_assert(offsetof(OverseaAccountList, currentAccount) == 0xF0, "OverseaAccountList.currentAccount offset mismatch");
static_assert(offsetof(OverseaAccountList, currentAccountIcon) == 0xF8, "OverseaAccountList.currentAccountIcon offset mismatch");
static_assert(offsetof(OverseaAccountList, currentAccountList) == 0x100, "OverseaAccountList.currentAccountList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
