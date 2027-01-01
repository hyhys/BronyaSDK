#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/gr/GrantType.h"

#define MIHOYO_SDK_WIN_GRANTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCEF430)
#define MIHOYO_SDK_WIN_GRANTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCEF440)
#define MIHOYO_SDK_WIN_GRANTMANAGER_CHECKGRANTDEVICE_OFFSET UNITYSDK_OFFSET(0x1DCEC220)
#define MIHOYO_SDK_WIN_GRANTMANAGER_GETGRANTTICKET_OFFSET UNITYSDK_OFFSET(0x1DCEC370)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTDEVICE_OFFSET UNITYSDK_OFFSET(0x1DCEC510)
#define MIHOYO_SDK_WIN_GRANTMANAGER_BACK_OFFSET UNITYSDK_OFFSET(0x1DCECEF0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DCECF10)
#define MIHOYO_SDK_WIN_GRANTMANAGER_ONGETCODE_OFFSET UNITYSDK_OFFSET(0x1DCECF30)
#define MIHOYO_SDK_WIN_GRANTMANAGER_NEWDEVICEGRANTMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DCED0D0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICE_OFFSET UNITYSDK_OFFSET(0x1DCED2E0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_HIDEGRANTPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DCED4D0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DCED580)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONE_OFFSET UNITYSDK_OFFSET(0x1DCECD90)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DCEDAC0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_OFFSET UNITYSDK_OFFSET(0x1DCECBE0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DCEE0A0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_OFFSET UNITYSDK_OFFSET(0x1DCECA30)
#define MIHOYO_SDK_WIN_GRANTMANAGER_QUERYGETCAPTCHAELEMENTID_OFFSET UNITYSDK_OFFSET(0x1DCEE690)
#define MIHOYO_SDK_WIN_GRANTMANAGER_ONGETPREGRANTMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DCEE770)
#define MIHOYO_SDK_WIN_GRANTMANAGER_REQUESTGRANT_OFFSET UNITYSDK_OFFSET(0x1DCEEEC0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_ONGRANTDEVICE_OFFSET UNITYSDK_OFFSET(0x1DCEF0F0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICESUCCESS_OFFSET UNITYSDK_OFFSET(0x1DCEC850)
#define MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICEFAIL_OFFSET UNITYSDK_OFFSET(0x1DCEF410)
#define MIHOYO_SDK_WIN_GRANTMANAGER_RESETTICKET_OFFSET UNITYSDK_OFFSET(0x1DCEDAB0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DCEF490)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_1_OFFSET UNITYSDK_OFFSET(0x1DCEF4D0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_2_OFFSET UNITYSDK_OFFSET(0x1DCEF510)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_3_OFFSET UNITYSDK_OFFSET(0x1DCEF520)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONE_B_21_0_OFFSET UNITYSDK_OFFSET(0x1DCEF7B0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DCEF850)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_2_OFFSET UNITYSDK_OFFSET(0x1DCEF890)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_3_OFFSET UNITYSDK_OFFSET(0x1DCEF8A0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_4_OFFSET UNITYSDK_OFFSET(0x1DCEFB30)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_B_23_0_OFFSET UNITYSDK_OFFSET(0x1DCEFB50)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_B_23_1_OFFSET UNITYSDK_OFFSET(0x1DCEFBF0)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_0_OFFSET UNITYSDK_OFFSET(0x1DCEFD30)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_2_OFFSET UNITYSDK_OFFSET(0x1DCEFD70)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_3_OFFSET UNITYSDK_OFFSET(0x1DCEFD80)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_4_OFFSET UNITYSDK_OFFSET(0x1DCF0010)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_B_25_0_OFFSET UNITYSDK_OFFSET(0x1DCF0030)
#define MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_B_25_1_OFFSET UNITYSDK_OFFSET(0x1DCF00D0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct GrantManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9482u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_requestCaptchaAction = 0x10u;
    static constexpr ::std::size_t kField_m_strShowingGrantPluginUIName = 0x18u;
    static constexpr ::std::size_t kField_OnGrantDeviceSuccess = 0x20u;
    static constexpr ::std::size_t kField_accountModel = 0x28u;
    static constexpr ::std::size_t kField_grantTicket = 0x30u;
    static constexpr ::std::size_t kField_OnBack = 0x38u;
    static constexpr ::std::size_t kField_ticket = 0x40u;
    static constexpr ::std::size_t kField_OnClose = 0x48u;
    static constexpr ::std::size_t kField_OnGrantDeviceFail = 0x50u;
    static constexpr ::std::size_t kField_currentGrantType = 0x58u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A110u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCEF430u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCEF440u;
    static constexpr ::std::uintptr_t kRva_CheckGrantDevice = 0x1DCEC220u;
    static constexpr ::std::uintptr_t kRva_GetGrantTicket = 0x1DCEC370u;
    static constexpr ::std::uintptr_t kRva_ShowGrantDevice = 0x1DCEC510u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DCECEF0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DCECF10u;
    static constexpr ::std::uintptr_t kRva_OnGetCode = 0x1DCECF30u;
    static constexpr ::std::uintptr_t kRva_NewDeviceGrantMessage = 0x1DCED0D0u;
    static constexpr ::std::uintptr_t kRva_GrantDevice = 0x1DCED2E0u;
    static constexpr ::std::uintptr_t kRva_HideGrantPluginUI = 0x1DCED4D0u;
    static constexpr ::std::uintptr_t kRva_ShowGrantPhonePluginUI = 0x1DCED580u;
    static constexpr ::std::uintptr_t kRva_ShowGrantPhone = 0x1DCECD90u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaGrantMailPluginUI = 0x1DCEDAC0u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaGrantMail = 0x1DCECBE0u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaGrantPhonePluginUI = 0x1DCEE0A0u;
    static constexpr ::std::uintptr_t kRva_ShowOverseaGrantPhone = 0x1DCECA30u;
    static constexpr ::std::uintptr_t kRva_QueryGetCaptchaElementID = 0x1DCEE690u;
    static constexpr ::std::uintptr_t kRva_OnGetPreGrantMessage = 0x1DCEE770u;
    static constexpr ::std::uintptr_t kRva_RequestGrant = 0x1DCEEEC0u;
    static constexpr ::std::uintptr_t kRva_OnGrantDevice = 0x1DCEF0F0u;
    static constexpr ::std::uintptr_t kRva_GrantDeviceSuccess = 0x1DCEC850u;
    static constexpr ::std::uintptr_t kRva_GrantDeviceFail = 0x1DCEF410u;
    static constexpr ::std::uintptr_t kRva_ResetTicket = 0x1DCEDAB0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_20_0 = 0x1DCEF490u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_20_1 = 0x1DCEF4D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_20_2 = 0x1DCEF510u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhonePluginUI_b_u_20_3 = 0x1DCEF520u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_21_0 = 0x1DCEF7B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantMailPluginUI_b_u_22_0 = 0x1DCEF850u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantMailPluginUI_b_u_22_2 = 0x1DCEF890u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantMailPluginUI_b_u_22_3 = 0x1DCEF8A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantMailPluginUI_b_u_22_4 = 0x1DCEFB30u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantMail_b_u_23_0 = 0x1DCEFB50u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantMail_b_u_23_1 = 0x1DCEFBF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantPhonePluginUI_b_u_24_0 = 0x1DCEFD30u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantPhonePluginUI_b_u_24_2 = 0x1DCEFD70u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantPhonePluginUI_b_u_24_3 = 0x1DCEFD80u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantPhonePluginUI_b_u_24_4 = 0x1DCF0010u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantPhone_b_u_25_0 = 0x1DCF0030u;
    static constexpr ::std::uintptr_t kRva_m_ShowOverseaGrantPhone_b_u_25_1 = 0x1DCF00D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GrantManager_TypeDefinitionIndex = 9482u;
#pragma pack(push, 1)
class GrantManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass15_0 = ::MiHoYo::SDK::Win::GrantManager__u_u_c_u_DisplayClass15_0;
    using u_u_c = ::MiHoYo::SDK::Win::GrantManager__u_u_c;
    ::Il2CppObject* m_requestCaptchaAction; // 0x10
    ::System::String* m_strShowingGrantPluginUIName; // 0x18
    ::Il2CppObject* OnGrantDeviceSuccess; // 0x20
    ::MiHoYo::SDK::AccountModel* accountModel; // 0x28
    ::System::String* grantTicket; // 0x30
    ::System::Action* OnBack; // 0x38
    ::System::String* ticket; // 0x40
    ::System::Action* OnClose; // 0x48
    ::Il2CppObject* OnGrantDeviceFail; // 0x50
    ::MiHoYo::SDK::GrantType currentGrantType; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::GrantManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::GrantManager**>(::Il2CppClass::GetStaticFieldFromIndex(GrantManager_TypeDefinitionIndex, 0x1A110u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCEF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCEF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckGrantDevice = ::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckGrantDevice { static constexpr ::std::uintptr_t rva = 0x1DCEC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckGrantDevice"; using Fn = Fn_CheckGrantDevice; };
    ::System::Boolean CheckGrantDevice(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_CHECKGRANTDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_CHECKGRANTDEVICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGrantTicket = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_GetGrantTicket { static constexpr ::std::uintptr_t rva = 0x1DCEC370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGrantTicket"; using Fn = Fn_GetGrantTicket; };
    ::System::Void GetGrantTicket(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_GETGRANTTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_GETGRANTTICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowGrantDevice = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowGrantDevice { static constexpr ::std::uintptr_t rva = 0x1DCEC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGrantDevice"; using Fn = Fn_ShowGrantDevice; };
    ::System::Void ShowGrantDevice(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DCECEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DCECF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetCode = ::System::Void (*)(void*, ::MiHoYo::SDK::GrantType, const ::MethodInfo*);
    struct Hook_OnGetCode { static constexpr ::std::uintptr_t rva = 0x1DCECF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetCode"; using Fn = Fn_OnGetCode; };
    ::System::Void OnGetCode(::MiHoYo::SDK::GrantType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_ONGETCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::GrantType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_ONGETCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NewDeviceGrantMessage = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::GrantType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NewDeviceGrantMessage { static constexpr ::std::uintptr_t rva = 0x1DCED0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewDeviceGrantMessage"; using Fn = Fn_NewDeviceGrantMessage; };
    ::System::Void NewDeviceGrantMessage(::System::String* a1, ::MiHoYo::SDK::GrantType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_NEWDEVICEGRANTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::GrantType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_NEWDEVICEGRANTMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GrantDevice = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GrantDevice { static constexpr ::std::uintptr_t rva = 0x1DCED2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrantDevice"; using Fn = Fn_GrantDevice; };
    ::System::Void GrantDevice(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HideGrantPluginUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideGrantPluginUI { static constexpr ::std::uintptr_t rva = 0x1DCED4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideGrantPluginUI"; using Fn = Fn_HideGrantPluginUI; };
    ::System::Void HideGrantPluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_HIDEGRANTPLUGINUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_HIDEGRANTPLUGINUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowGrantPhonePluginUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShowGrantPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DCED580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGrantPhonePluginUI"; using Fn = Fn_ShowGrantPhonePluginUI; };
    ::System::Boolean ShowGrantPhonePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowGrantPhone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowGrantPhone { static constexpr ::std::uintptr_t rva = 0x1DCECD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGrantPhone"; using Fn = Fn_ShowGrantPhone; };
    ::System::Void ShowGrantPhone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowOverseaGrantMailPluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowOverseaGrantMailPluginUI { static constexpr ::std::uintptr_t rva = 0x1DCEDAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaGrantMailPluginUI"; using Fn = Fn_ShowOverseaGrantMailPluginUI; };
    ::System::Boolean ShowOverseaGrantMailPluginUI(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowOverseaGrantMail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowOverseaGrantMail { static constexpr ::std::uintptr_t rva = 0x1DCECBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaGrantMail"; using Fn = Fn_ShowOverseaGrantMail; };
    ::System::Void ShowOverseaGrantMail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowOverseaGrantPhonePluginUI = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_ShowOverseaGrantPhonePluginUI { static constexpr ::std::uintptr_t rva = 0x1DCEE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaGrantPhonePluginUI"; using Fn = Fn_ShowOverseaGrantPhonePluginUI; };
    ::System::Boolean ShowOverseaGrantPhonePluginUI(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowOverseaGrantPhone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowOverseaGrantPhone { static constexpr ::std::uintptr_t rva = 0x1DCECA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverseaGrantPhone"; using Fn = Fn_ShowOverseaGrantPhone; };
    ::System::Void ShowOverseaGrantPhone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QueryGetCaptchaElementID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_QueryGetCaptchaElementID { static constexpr ::std::uintptr_t rva = 0x1DCEE690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryGetCaptchaElementID"; using Fn = Fn_QueryGetCaptchaElementID; };
    ::System::String* QueryGetCaptchaElementID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_QUERYGETCAPTCHAELEMENTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_QUERYGETCAPTCHAELEMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetPreGrantMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGetPreGrantMessage { static constexpr ::std::uintptr_t rva = 0x1DCEE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetPreGrantMessage"; using Fn = Fn_OnGetPreGrantMessage; };
    ::System::Void OnGetPreGrantMessage(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_ONGETPREGRANTMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_ONGETPREGRANTMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestGrant = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequestGrant { static constexpr ::std::uintptr_t rva = 0x1DCEEEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGrant"; using Fn = Fn_RequestGrant; };
    ::System::Void RequestGrant(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_REQUESTGRANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_REQUESTGRANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGrantDevice = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnGrantDevice { static constexpr ::std::uintptr_t rva = 0x1DCEF0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGrantDevice"; using Fn = Fn_OnGrantDevice; };
    ::System::Void OnGrantDevice(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_ONGRANTDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_ONGRANTDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GrantDeviceSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GrantDeviceSuccess { static constexpr ::std::uintptr_t rva = 0x1DCEC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrantDeviceSuccess"; using Fn = Fn_GrantDeviceSuccess; };
    ::System::Void GrantDeviceSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICESUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICESUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GrantDeviceFail = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_GrantDeviceFail { static constexpr ::std::uintptr_t rva = 0x1DCEF410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GrantDeviceFail"; using Fn = Fn_GrantDeviceFail; };
    ::System::Void GrantDeviceFail(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICEFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_GRANTDEVICEFAIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ResetTicket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTicket { static constexpr ::std::uintptr_t rva = 0x1DCEDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTicket"; using Fn = Fn_ResetTicket; };
    ::System::Void ResetTicket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_RESETTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_RESETTICKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_20_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DCEF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__20_0"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_20_0; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_20_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_20_1 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x1DCEF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__20_1"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_20_1; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_20_1(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_20_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_20_2 { static constexpr ::std::uintptr_t rva = 0x1DCEF510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__20_2"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_20_2; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_20_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGrantPhonePluginUI_b_u_20_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhonePluginUI_b_u_20_3 { static constexpr ::std::uintptr_t rva = 0x1DCEF520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhonePluginUI>b__20_3"; using Fn = Fn_m_ShowGrantPhonePluginUI_b_u_20_3; };
    ::System::Void m_ShowGrantPhonePluginUI_b_u_20_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONEPLUGINUI_B_20_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_21_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0x1DCEF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__21_0"; using Fn = Fn_m_ShowGrantPhone_b_u_21_0; };
    ::System::Void m_ShowGrantPhone_b_u_21_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONE_B_21_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWGRANTPHONE_B_21_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantMailPluginUI_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DCEF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantMailPluginUI>b__22_0"; using Fn = Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_0; };
    ::System::Void m_ShowOverseaGrantMailPluginUI_b_u_22_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantMailPluginUI_b_u_22_2 { static constexpr ::std::uintptr_t rva = 0x1DCEF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantMailPluginUI>b__22_2"; using Fn = Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_2; };
    ::System::Void m_ShowOverseaGrantMailPluginUI_b_u_22_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantMailPluginUI_b_u_22_3 { static constexpr ::std::uintptr_t rva = 0x1DCEF8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantMailPluginUI>b__22_3"; using Fn = Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_3; };
    ::System::Void m_ShowOverseaGrantMailPluginUI_b_u_22_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_4 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantMailPluginUI_b_u_22_4 { static constexpr ::std::uintptr_t rva = 0x1DCEFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantMailPluginUI>b__22_4"; using Fn = Fn_m_ShowOverseaGrantMailPluginUI_b_u_22_4; };
    ::System::Void m_ShowOverseaGrantMailPluginUI_b_u_22_4(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAILPLUGINUI_B_22_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantMail_b_u_23_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantMail_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0x1DCEFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantMail>b__23_0"; using Fn = Fn_m_ShowOverseaGrantMail_b_u_23_0; };
    ::System::Void m_ShowOverseaGrantMail_b_u_23_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_B_23_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_B_23_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantMail_b_u_23_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantMail_b_u_23_1 { static constexpr ::std::uintptr_t rva = 0x1DCEFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantMail>b__23_1"; using Fn = Fn_m_ShowOverseaGrantMail_b_u_23_1; };
    ::System::Void m_ShowOverseaGrantMail_b_u_23_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_B_23_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTMAIL_B_23_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_0 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantPhonePluginUI_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x1DCEFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantPhonePluginUI>b__24_0"; using Fn = Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_0; };
    ::System::Void m_ShowOverseaGrantPhonePluginUI_b_u_24_0(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantPhonePluginUI_b_u_24_2 { static constexpr ::std::uintptr_t rva = 0x1DCEFD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantPhonePluginUI>b__24_2"; using Fn = Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_2; };
    ::System::Void m_ShowOverseaGrantPhonePluginUI_b_u_24_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantPhonePluginUI_b_u_24_3 { static constexpr ::std::uintptr_t rva = 0x1DCEFD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantPhonePluginUI>b__24_3"; using Fn = Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_3; };
    ::System::Void m_ShowOverseaGrantPhonePluginUI_b_u_24_3(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_4 = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantPhonePluginUI_b_u_24_4 { static constexpr ::std::uintptr_t rva = 0x1DCF0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantPhonePluginUI>b__24_4"; using Fn = Fn_m_ShowOverseaGrantPhonePluginUI_b_u_24_4; };
    ::System::Void m_ShowOverseaGrantPhonePluginUI_b_u_24_4(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONEPLUGINUI_B_24_4_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantPhone_b_u_25_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantPhone_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0x1DCF0030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantPhone>b__25_0"; using Fn = Fn_m_ShowOverseaGrantPhone_b_u_25_0; };
    ::System::Void m_ShowOverseaGrantPhone_b_u_25_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_B_25_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_B_25_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowOverseaGrantPhone_b_u_25_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowOverseaGrantPhone_b_u_25_1 { static constexpr ::std::uintptr_t rva = 0x1DCF00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowOverseaGrantPhone>b__25_1"; using Fn = Fn_m_ShowOverseaGrantPhone_b_u_25_1; };
    ::System::Void m_ShowOverseaGrantPhone_b_u_25_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_B_25_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_GRANTMANAGER_SHOWOVERSEAGRANTPHONE_B_25_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GrantManager) == 0x60, "GrantManager size mismatch");
static_assert(offsetof(GrantManager, m_requestCaptchaAction) == 0x10, "GrantManager.m_requestCaptchaAction offset mismatch");
static_assert(offsetof(GrantManager, m_strShowingGrantPluginUIName) == 0x18, "GrantManager.m_strShowingGrantPluginUIName offset mismatch");
static_assert(offsetof(GrantManager, OnGrantDeviceSuccess) == 0x20, "GrantManager.OnGrantDeviceSuccess offset mismatch");
static_assert(offsetof(GrantManager, accountModel) == 0x28, "GrantManager.accountModel offset mismatch");
static_assert(offsetof(GrantManager, grantTicket) == 0x30, "GrantManager.grantTicket offset mismatch");
static_assert(offsetof(GrantManager, OnBack) == 0x38, "GrantManager.OnBack offset mismatch");
static_assert(offsetof(GrantManager, ticket) == 0x40, "GrantManager.ticket offset mismatch");
static_assert(offsetof(GrantManager, OnClose) == 0x48, "GrantManager.OnClose offset mismatch");
static_assert(offsetof(GrantManager, OnGrantDeviceFail) == 0x50, "GrantManager.OnGrantDeviceFail offset mismatch");
static_assert(offsetof(GrantManager, currentGrantType) == 0x58, "GrantManager.currentGrantType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
